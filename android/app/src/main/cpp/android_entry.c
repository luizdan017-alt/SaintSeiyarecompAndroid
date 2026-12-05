#define _GNU_SOURCE
/* Ponto de entrada do motor no Android (SDL_main). Prepara o que o main() original espera:
 *  - guarda o log em <files>/sstheh.log (o app mostra na tela inicial)
 *  - le a ISO direto do descritor recebido do Android ("fd:N", sem copiar)
 *  - extrai da ISO o executavel do jogo (pequeno) para <files>/disc/ na primeira vez
 * e entrega ao main() original (renomeado ss_main) a linha de comando "--iso fd:N <executavel>". */
#include <dirent.h>
#include <fcntl.h>
#include <pthread.h>
#include <sched.h>
#include <sys/resource.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>
#include <android/log.h>
#include <jni.h>

typedef unsigned int u32;
typedef unsigned char u8;
int cdvd_open(const char *path);
int cdvd_find(const char *path, u32 *lsn, u32 *size);
int cdvd_read(u32 lsn, u32 count, u8 *out);
int ss_main(int argc, char **argv);

#define ALOG(...) __android_log_print(ANDROID_LOG_INFO, "sstheh", __VA_ARGS__)

/* nome do executavel que o disco inicia (SYSTEM.CNF: BOOT2 = cdrom0:\NOME;1) */
static const char *boot_exe_name(void) {
    static char name[32];
    u32 lsn, size;
    u8 buf[2048];
    if (!cdvd_find("\\SYSTEM.CNF;1", &lsn, &size) || cdvd_read(lsn, 1, buf)) return NULL;
    buf[size < sizeof buf ? size : sizeof buf - 1] = 0;
    const char *p = strstr((const char *)buf, "cdrom0:\\");
    if (!p) return NULL;
    p += 8;
    int n = 0;
    while (p[n] && p[n] != ';' && p[n] != '\r' && p[n] != '\n' && n < (int)sizeof name - 1) { name[n] = p[n]; n++; }
    name[n] = 0;
    return n ? name : NULL;
}

static int extract(const char *name, const char *dest) {
    char key[64];
    u32 lsn, size;
    snprintf(key, sizeof key, "\\%s;1", name);
    if (!cdvd_find(key, &lsn, &size)) { fprintf(stderr, "o disco nao tem %s\n", name); return -1; }
    FILE *f = fopen(dest, "wb");
    if (!f) { fprintf(stderr, "nao consegui criar %s\n", dest); return -1; }
    static u8 buf[2048 * 32];
    for (u32 done = 0; done < size;) {
        u32 left = (size - done + 2047) / 2048, n = left < 32 ? left : 32;
        if (cdvd_read(lsn + done / 2048, n, buf)) { fprintf(stderr, "leitura da ISO falhou\n"); fclose(f); remove(dest); return -1; }
        u32 bytes = n * 2048 < size - done ? n * 2048 : size - done;
        fwrite(buf, 1, bytes, f);
        done += bytes;
    }
    fclose(f);
    fprintf(stderr, "extraido %s (%u bytes)\n", name, size);
    return 0;
}



/* ---- nucleos rapidos: os threads pesados (jogo, GS, EE, IOP, tela) ficam so nos nucleos "grandes" ----
 * Celulares tem nucleos rapidos e lentos; o motor e limitado pelo thread do jogo, e num nucleo lento ele
 * anda bem menos. Os nucleos rapidos sao os de frequencia maxima maior que a dos mais lentos. */
static int big_n;
static cpu_set_t big_set;
static void init_big(void) {
    static int done;
    if (done) return;
    done = 1;
    long n = sysconf(_SC_NPROCESSORS_CONF), f[32], minf = 0, maxf = 0;
    if (n < 2 || n > 32) return;
    for (int i = 0; i < n; i++) {
        char p[96];
        snprintf(p, sizeof p, "/sys/devices/system/cpu/cpu%d/cpufreq/cpuinfo_max_freq", i);
        FILE *fp = fopen(p, "r");
        f[i] = 0;
        if (fp) { if (fscanf(fp, "%ld", &f[i]) != 1) f[i] = 0; fclose(fp); }
        if (f[i] <= 0) { fprintf(stderr, "afinidade: nao consegui ler a frequencia da CPU %d\n", i); return; }
        if (!minf || f[i] < minf) minf = f[i];
        if (f[i] > maxf) maxf = f[i];
    }
    if (maxf * 100 < minf * 105) { fprintf(stderr, "afinidade: todos os nucleos sao iguais\n"); return; }
    CPU_ZERO(&big_set);
    for (int i = 0; i < n; i++)
        if (f[i] * 100 > minf * 105) { CPU_SET(i, &big_set); big_n++; }
    fprintf(stderr, "afinidade: %d nucleos rapidos de %ld (frequencias %ld a %ld kHz)\n", big_n, n, minf, maxf);
}

/* chamada por platform_thread_name (port/runtime/platform.c) e pelo SDL_main */
void android_pin_thread(pthread_t t, const char *name) {
    init_big();
    if (!big_n) return;
    if (strcmp(name, "game") && strcmp(name, "gs") && strcmp(name, "gsx") && strncmp(name, "ee-", 3) && strncmp(name, "iop-", 4) && strcmp(name, "main")) return;
    pid_t tid = pthread_gettid_np(t);
    if (sched_setaffinity(tid, sizeof big_set, &big_set)) fprintf(stderr, "afinidade de %s falhou\n", name);
    if (!strcmp(name, "game") || !strcmp(name, "gs") || !strcmp(name, "gsx") || !strcmp(name, "main")) setpriority(PRIO_PROCESS, tid, -4);
}


/* ---- uso de CPU por thread (nome, %, nucleo, frequencia): /proc/self/task e cpufreq ----
 * O painel do jogo soma tudo em "CPU"; aqui da para ver qual thread esta no limite. */
typedef struct { int tid; unsigned long ticks; char name[20]; int cpu; double pct; char state; } Th;
static Th th_prev[256], th_cur[256];
static int th_nprev;
static double th_prev_t;

static double mono_s(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ts.tv_sec + ts.tv_nsec / 1e9;
}

static int read_threads(Th *out, int max) {
    DIR *d = opendir("/proc/self/task");
    if (!d) return 0;
    int n = 0;
    struct dirent *e;
    while ((e = readdir(d)) && n < max) {
        int tid = atoi(e->d_name);
        if (tid <= 0) continue;
        char p[64], buf[600];
        snprintf(p, sizeof p, "/proc/self/task/%d/stat", tid);
        FILE *f = fopen(p, "r");
        if (!f) continue;
        size_t k = fread(buf, 1, sizeof buf - 1, f);
        fclose(f);
        buf[k] = 0;
        char *lp = strchr(buf, '('), *rp = strrchr(buf, ')');
        if (!lp || !rp || rp < lp) continue;
        Th *t = &out[n];
        size_t nl = (size_t)(rp - lp - 1);
        if (nl > 15) nl = 15;
        memcpy(t->name, lp + 1, nl);
        t->name[nl] = 0;
        t->tid = tid;
        unsigned long ut = 0, st = 0;
        int cpu = -1, field = 3;
        char *s2 = rp + 2;
        while (*s2) {                       /* campos do /proc/PID/stat: 14 utime, 15 stime, 39 processador */
            char *sp = strchr(s2, ' ');
            if (sp) *sp = 0;
            if (field == 14) ut = strtoul(s2, NULL, 10);
            else if (field == 15) st = strtoul(s2, NULL, 10);
            else if (field == 39) { cpu = atoi(s2); break; }
            if (!sp) break;
            s2 = sp + 1;
            field++;
        }
        t->ticks = ut + st;
        t->state = lp ? rp[2] : '?';
        t->cpu = cpu;
        t->pct = 0;
        n++;
    }
    closedir(d);
    return n;
}

static long cpu_khz(int c) {
    char p[96];
    snprintf(p, sizeof p, "/sys/devices/system/cpu/cpu%d/cpufreq/scaling_cur_freq", c);
    FILE *f = fopen(p, "r");
    if (!f) return -1;
    long v = -1;
    if (fscanf(f, "%ld", &v) != 1) v = -1;
    fclose(f);
    return v;
}


/* ---- memoria (do app e livre no aparelho) e vigia da imagem parada ---- */
static long meminfo_mb(const char *file, const char *key) {
    FILE *f = fopen(file, "r");
    if (!f) return -1;
    char ln[128];
    long v = -1;
    size_t kl = strlen(key);
    while (fgets(ln, sizeof ln, f)) if (!strncmp(ln, key, kl)) { v = atol(ln + kl) / 1024; break; }
    fclose(f);
    return v;
}

u32 android_render_frames(void);
unsigned kernel_vblank_count(void);
static unsigned wd_last_rf, wd_last_vb, wd_stall;

static void watchdog(const Th *th, int n) {
    unsigned rf = android_render_frames(), vb = kernel_vblank_count();
    if (rf == wd_last_rf && vb != wd_last_vb) wd_stall++; else wd_stall = 0;
    wd_last_rf = rf; wd_last_vb = vb;
    if (wd_stall >= 3 && wd_stall % 5 == 3) {       /* a imagem nao muda ha segundos, mas o jogo continua contando vblanks */
        char d[200] = "";
        size_t o = 0;
        for (int i = 0; i < n && o + 24 < sizeof d; i++)
            if (th[i].state == 'D') o += (size_t)snprintf(d + o, sizeof d - o, "%s ", th[i].name);
        fprintf(stderr, "[vigia] imagem parada ha %u s; threads em espera de E/S ou driver (D): %s | app %ld MB, livre %ld MB\n",
                wd_stall, o ? d : "(nenhuma)", meminfo_mb("/proc/self/status", "VmRSS:"), meminfo_mb("/proc/meminfo", "MemAvailable:"));
    }
}

/* texto com as 6 threads que mais usaram CPU desde a chamada anterior + a frequencia dos nucleos */
void android_make_stats(char *out, size_t cap) {
    double now = mono_s(), dt = now - th_prev_t;
    int n = read_threads(th_cur, 256);
    long hz = sysconf(_SC_CLK_TCK);
    if (hz <= 0) hz = 100;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < th_nprev; j++)
            if (th_prev[j].tid == th_cur[i].tid && dt > 0.05) {
                th_cur[i].pct = 100.0 * (double)(th_cur[i].ticks - th_prev[j].ticks) / (double)hz / dt;
                break;
            }
    watchdog(th_cur, n);
    for (int a = 0; a < n && a < 6; a++) {      /* as 6 maiores */
        int best = a;
        for (int b = a + 1; b < n; b++) if (th_cur[b].pct > th_cur[best].pct) best = b;
        Th t = th_cur[a]; th_cur[a] = th_cur[best]; th_cur[best] = t;
    }
    size_t o = 0;
    out[0] = 0;
    for (int i = 0; i < n && i < 6; i++) {
        long f = th_cur[i].cpu >= 0 ? cpu_khz(th_cur[i].cpu) : -1;
        char fr[16] = "";
        if (f > 0) snprintf(fr, sizeof fr, " %.1fGHz", f / 1e6);
        o += (size_t)snprintf(out + o, cap - o, "%-9.9s %3.0f%%  cpu%d%s\n", th_cur[i].name, th_cur[i].pct, th_cur[i].cpu, fr);
        if (o >= cap) return;
    }
    if (o + 48 < cap) o += (size_t)snprintf(out + o, cap - o, "mem: app %ld MB, livre %ld MB\n",
                                            meminfo_mb("/proc/self/status", "VmRSS:"), meminfo_mb("/proc/meminfo", "MemAvailable:"));
    long nc = sysconf(_SC_NPROCESSORS_CONF);
    if (nc > 0 && nc <= 16 && o + 64 < cap) {
        o += (size_t)snprintf(out + o, cap - o, "clock:");
        for (int c = 0; c < nc; c++) {
            long f = cpu_khz(c);
            if (f > 0) o += (size_t)snprintf(out + o, cap - o, " %.1f", f / 1e6);
            else o += (size_t)snprintf(out + o, cap - o, " ?");
        }
        snprintf(out + o, cap - o, " GHz");
    }
    memcpy(th_prev, th_cur, (size_t)n * sizeof *th_cur);   /* (so as 6 primeiras ficam ordenadas; o resto vem desordenado) */
    th_nprev = n;
    th_prev_t = now;
}

/* ---- diagnostico do executavel extraido: tamanho, FNV-1a 64 (o que o jogo confere) e SHA-1 ---- */
static u32 rol(u32 v, int n) { return v << n | v >> (32 - n); }
static void sha1_block(u32 h[5], const u8 *p) {
    u32 w[80];
    for (int i = 0; i < 16; i++) w[i] = (u32)p[4*i] << 24 | p[4*i+1] << 16 | p[4*i+2] << 8 | p[4*i+3];
    for (int i = 16; i < 80; i++) w[i] = rol(w[i-3] ^ w[i-8] ^ w[i-14] ^ w[i-16], 1);
    u32 a = h[0], b = h[1], c = h[2], d = h[3], e = h[4];
    for (int i = 0; i < 80; i++) {
        u32 f, k;
        if (i < 20) { f = (b & c) | (~b & d); k = 0x5A827999; }
        else if (i < 40) { f = b ^ c ^ d; k = 0x6ED9EBA1; }
        else if (i < 60) { f = (b & c) | (b & d) | (c & d); k = 0x8F1BBCDC; }
        else { f = b ^ c ^ d; k = 0xCA62C1D6; }
        u32 t = rol(a, 5) + f + e + k + w[i];
        e = d; d = c; c = rol(b, 30); b = a; a = t;
    }
    h[0] += a; h[1] += b; h[2] += c; h[3] += d; h[4] += e;
}
static void describe(const char *path) {
    FILE *f = fopen(path, "rb");
    if (!f) return;
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    u8 *b = malloc(n > 0 ? (size_t)n : 1);
    if (!b || fread(b, 1, (size_t)n, f) != (size_t)n) { fclose(f); free(b); return; }
    fclose(f);
    unsigned long long fnv = 0xCBF29CE484222325ull;
    for (long i = 0; i < n; i++) fnv = (fnv ^ b[i]) * 0x100000001B3ull;
    u32 h[5] = {0x67452301, 0xEFCDAB89, 0x98BADCFE, 0x10325476, 0xC3D2E1F0};
    long full = n / 64 * 64;
    for (long i = 0; i < full; i += 64) sha1_block(h, b + i);
    u8 last[128] = {0};
    long rest = n - full;
    memcpy(last, b + full, (size_t)rest);
    last[rest] = 0x80;
    int tot = rest < 56 ? 64 : 128;
    unsigned long long bits = (unsigned long long)n * 8;
    for (int i = 0; i < 8; i++) last[tot - 1 - i] = (u8)(bits >> (8 * i));
    for (int i = 0; i < tot; i += 64) sha1_block(h, last + i);
    fprintf(stderr, "executavel extraido: tamanho=%ld fnv=%016llX sha1=%08x%08x%08x%08x%08x\n", n, fnv, h[0], h[1], h[2], h[3], h[4]);
    fprintf(stderr, "primeiros bytes: %02X %02X %02X %02X (um ELF comeca com 7F 45 4C 46)\n", b[0], b[1], b[2], b[3]);
    fprintf(stderr, "esperado (EU SLES-54162): fnv=61BAC351F3463E34 sha1=7ba6b0a1c05a94f28452840fcb73c204e46e79e6\n");
    fprintf(stderr, "esperado (JP SLPS-25744): fnv=1855DF702BBE6B8D\n");
    free(b);
}

/* ---- executavel empacotado (SjCRUNCH v0.3 + LZO1X): vira um ELF comum ----
 * ISOs modificadas (ex.: dublagem em portugues) trazem o SLES empacotado: o ELF so tem um carregador pequeno
 * (em 0x1AFFF50) e o jogo inteiro vai comprimido em blocos LZO1X. O motor espera o ELF do jogo (codigo em 0x100000),
 * entao aqui o executavel e desempacotado para um ELF de um segmento so (a imagem de memoria que o carregador montaria). */
static int lzo1x_dec(const u8 *src, size_t slen, u8 *dst, size_t dcap, size_t *dlen, size_t *used) {
    size_t ip = 0, op = 0;
    unsigned state = 0;
#define NEED_IN(n)  do { if (ip + (size_t)(n) > slen) return -1; } while (0)
#define NEED_OUT(n) do { if (op + (size_t)(n) > dcap) return -2; } while (0)
    NEED_IN(1);
    if (src[0] >= 18) {
        size_t n = (size_t)src[0] - 17;
        ip = 1;
        NEED_IN(n); NEED_OUT(n);
        memcpy(dst + op, src + ip, n); ip += n; op += n;
        state = n >= 4 ? 4 : (unsigned)n;
    }
    for (;;) {
        NEED_IN(1);
        unsigned inst = src[ip++];
        size_t len, dist;
        unsigned ls;
        if (inst >= 64) {
            NEED_IN(1);
            dist = ((inst >> 2) & 7) + ((size_t)src[ip++] << 3) + 1;
            len = (inst >> 5) + 1;
            ls = inst & 3;
        } else if (inst >= 32) {
            len = inst & 31;
            if (!len) {
                for (;;) { NEED_IN(1); if (src[ip]) break; len += 255; ip++; }
                len += 31 + src[ip++];
            }
            len += 2;
            NEED_IN(2);
            unsigned d = src[ip] | src[ip + 1] << 8; ip += 2;
            dist = (d >> 2) + 1; ls = d & 3;
        } else if (inst >= 16) {
            len = inst & 7;
            if (!len) {
                for (;;) { NEED_IN(1); if (src[ip]) break; len += 255; ip++; }
                len += 7 + src[ip++];
            }
            len += 2;
            NEED_IN(2);
            unsigned d = src[ip] | src[ip + 1] << 8; ip += 2;
            dist = ((size_t)(inst & 8) << 11) + (d >> 2);
            ls = d & 3;
            if (!dist) { *dlen = op; *used = ip; return 0; }   /* fim do bloco */
            dist += 0x4000;
        } else if (state == 0) {                                /* sequencia de bytes literais */
            len = inst;
            if (!len) {
                for (;;) { NEED_IN(1); if (src[ip]) break; len += 255; ip++; }
                len += 15 + src[ip++];
            }
            len += 3;
            NEED_IN(len); NEED_OUT(len);
            memcpy(dst + op, src + ip, len); ip += len; op += len;
            state = 4;
            continue;
        } else if (state < 4) {
            NEED_IN(1);
            dist = (inst >> 2) + ((size_t)src[ip++] << 2) + 1;
            len = 2; ls = inst & 3;
        } else {
            NEED_IN(1);
            dist = (inst >> 2) + ((size_t)src[ip++] << 2) + 2049;
            len = 3; ls = inst & 3;
        }
        if (dist > op) return -3;
        NEED_OUT(len);
        for (size_t i = 0; i < len; i++) { dst[op] = dst[op - dist]; op++; }
        if (ls) { NEED_IN(ls); NEED_OUT(ls); memcpy(dst + op, src + ip, ls); ip += ls; op += ls; }
        state = ls;
    }
#undef NEED_IN
#undef NEED_OUT
}

static u32 rd32(const u8 *p) { return (u32)p[0] | (u32)p[1] << 8 | (u32)p[2] << 16 | (u32)p[3] << 24; }
static void wr16(u8 *p, u32 v) { p[0] = (u8)v; p[1] = (u8)(v >> 8); }
static void wr32(u8 *p, u32 v) { p[0] = (u8)v; p[1] = (u8)(v >> 8); p[2] = (u8)(v >> 16); p[3] = (u8)(v >> 24); }

/* O carregador dessa ISO (menu PAL/NTSC da tela de inicio) remenda o jogo na memoria antes de iniciar. Aqui vale a opcao PAL (a que o
 * port usa, 50 Hz): modo 3 no SetGsCrt (0x10F260) e as 4 instrucoes originais no lugar dos desvios para a caverna em 0xFFF40. */
static void pal_patch(u8 *img, u32 load, u32 size) {
    static const u32 P[4][3] = {{0x104B98, 0xFCC20000, 0xDE030020}, {0x104BE8, 0xFCA30000, 0xDE020020},
                                {0x30B7B0, 0xFC650080, 0xDC850018}, {0x30B7BC, 0xDC840028, 0xFC6400A0}};
    if (load > 0x10F260 || size < 0x30B7C8 - load || rd32(img + 0x10F260 - load) != 0x34050002 || (rd32(img + 0x104B98 - load) >> 26) != 3) {
        fprintf(stderr, "remendo PAL do carregador: nao se aplica a esta imagem\n");
        return;
    }
    wr32(img + 0x10F260 - load, 0x34050003);
    for (int i = 0; i < 4; i++) { wr32(img + P[i][0] - load, P[i][1]); wr32(img + P[i][0] + 4 - load, P[i][2]); }
    fprintf(stderr, "remendo PAL do carregador aplicado\n");
}

/* Se o arquivo e um SLES empacotado, troca-o por um ELF comum e devolve 1; devolve 0 se nao e empacotado (ou -1 se falhou). */
static int unpack_if_packed(const char *path) {
    static const char tag[] = "SjCRUNCH v0.3 - By Sjeep";
    FILE *f = fopen(path, "rb");
    if (!f) return -1;
    fseek(f, 0, SEEK_END);
    long fsz = ftell(f);
    fseek(f, 0, SEEK_SET);
    u8 *in = malloc(fsz > 0 ? (size_t)fsz : 1);
    if (!in || fread(in, 1, (size_t)fsz, f) != (size_t)fsz) { fclose(f); free(in); return -1; }
    fclose(f);
    if (fsz < 0x100 || memcmp(in, "\x7f" "ELF", 4)) { free(in); return 0; }
    /* o carregador tem o texto "SjCRUNCH..." duas vezes; o certo vem depois de 4 palavras:
     * tamanho comprimido, tamanho descomprimido, endereco de carga, ponto de entrada */
    long hdr = -1;
    for (long i = 16; i + 32 + 8 <= fsz; i++) {
        if (in[i] != 'S' || memcmp(in + i, tag, sizeof tag - 1)) continue;
        u32 csz = rd32(in + i - 16), usz = rd32(in + i - 12), load = rd32(in + i - 8), entry = rd32(in + i - 4);
        if (csz && csz < (u32)fsz && usz >= csz && usz <= 0x4000000 && load < 0x2000000 && entry >= load && entry < load + usz) { hdr = i - 16; break; }
    }
    if (hdr < 0) { free(in); return 0; }
    u32 csz = rd32(in + hdr), usz = rd32(in + hdr + 4), load = rd32(in + hdr + 8), entry = rd32(in + hdr + 12);
    fprintf(stderr, "executavel EMPACOTADO (SjCRUNCH/LZO): comprimido=%u descomprimido=%u carga=%08X entrada=%08X\n", csz, usz, load, entry);
    u32 eflags = rd32(in + 0x24);
    u8 *img = malloc(usz);
    if (!img) { free(in); return -1; }
    size_t p = (size_t)hdr + 16 + 32, got = 0;
    int nb = 0;
    while (got < usz) {
        if (p + 8 > (size_t)fsz) { fprintf(stderr, "desempacotar: fim do arquivo no bloco %d\n", nb); free(in); free(img); return -1; }
        u32 bs = rd32(in + p), cs = rd32(in + p + 4);
        size_t dl = 0, used = 0;
        if (bs > usz - got || p + 8 + cs > (size_t)fsz || lzo1x_dec(in + p + 8, cs, img + got, bs, &dl, &used) || dl != bs || used != cs) {
            fprintf(stderr, "desempacotar: bloco %d invalido (saida %u, comprimido %u)\n", nb, bs, cs);
            free(in); free(img); return -1;
        }
        got += bs; p += 8 + cs; nb++;
    }
    fprintf(stderr, "desempacotado: %d blocos, %zu bytes\n", nb, got);
    pal_patch(img, load, usz);
    /* ELF de 1 segmento (RWX) com a imagem inteira, entrada original do jogo */
    u8 eh[0x80] = {0};
    memcpy(eh, "\x7f" "ELF\x01\x01\x01", 7);
    wr16(eh + 16, 2); wr16(eh + 18, 8); wr32(eh + 20, 1); wr32(eh + 24, entry);
    wr32(eh + 28, 52); wr32(eh + 32, 0); wr32(eh + 36, eflags);
    wr16(eh + 40, 52); wr16(eh + 42, 32); wr16(eh + 44, 1); wr16(eh + 46, 40); wr16(eh + 48, 0); wr16(eh + 50, 0);
    wr32(eh + 52, 1); wr32(eh + 56, 0x80); wr32(eh + 60, load); wr32(eh + 64, load);
    wr32(eh + 68, usz); wr32(eh + 72, usz); wr32(eh + 76, 7); wr32(eh + 80, 16);
    char tmp[1300];
    snprintf(tmp, sizeof tmp, "%s.tmp", path);
    FILE *o = fopen(tmp, "wb");
    int ok = o && fwrite(eh, 1, 0x80, o) == 0x80 && fwrite(img, 1, usz, o) == usz;
    if (o) ok = (fclose(o) == 0) && ok;
    free(in); free(img);
    if (!ok || rename(tmp, path)) { fprintf(stderr, "desempacotar: nao consegui gravar %s\n", path); remove(tmp); return -1; }
    return 1;
}

/* ---- diagnostico de queda: se o jogo sair sozinho, o motivo aparece no sstheh.log ---- */
#include <signal.h>
#include <dlfcn.h>
#include <unwind.h>
#include <stdint.h>

static struct sigaction crash_old[32];

static _Unwind_Reason_Code crash_bt(struct _Unwind_Context *ctx, void *arg) {
    int *n = arg;
    uintptr_t pc = (uintptr_t)_Unwind_GetIP(ctx);
    if (pc && *n < 24) {
        Dl_info di;
        char ln[320];
        int k;
        if (dladdr((void *)pc, &di) && di.dli_fname)
            k = snprintf(ln, sizeof ln, "  #%d pc %p  %s (%s+%lu)\n", *n, (void *)pc, di.dli_fname,
                         di.dli_sname ? di.dli_sname : "?", di.dli_sname ? (unsigned long)(pc - (uintptr_t)di.dli_saddr) : 0ul);
        else
            k = snprintf(ln, sizeof ln, "  #%d pc %p\n", *n, (void *)pc);
        if (k > 0) { ssize_t w = write(2, ln, (size_t)k); (void)w; }
        (*n)++;
    }
    return _URC_NO_REASON;
}

static void crash_handler(int sig, siginfo_t *si, void *uc) {
    char b[200];
    int k = snprintf(b, sizeof b, "[QUEDA] sinal %d (codigo %d) no endereco %p\n", sig, si ? si->si_code : 0, si ? si->si_addr : NULL);
    if (k > 0) { ssize_t w = write(2, b, (size_t)k); (void)w; }
    int n = 0;
    _Unwind_Backtrace(crash_bt, &n);
    struct sigaction *o = &crash_old[sig & 31];       /* quem tratava antes (o Android/ART): continua tratando */
    if ((o->sa_flags & SA_SIGINFO) && o->sa_sigaction) o->sa_sigaction(sig, si, uc);
    else if (!(o->sa_flags & SA_SIGINFO) && o->sa_handler != SIG_DFL && o->sa_handler != SIG_IGN) o->sa_handler(sig);
    else { signal(sig, SIG_DFL); if (sig == SIGABRT) raise(sig); }
}

static void install_crash_log(void) {
    static const int sigs[] = {SIGSEGV, SIGBUS, SIGILL, SIGFPE, SIGABRT, SIGTRAP};
    for (size_t i = 0; i < sizeof sigs / sizeof *sigs; i++) {
        struct sigaction sa;
        memset(&sa, 0, sizeof sa);
        sa.sa_sigaction = crash_handler;
        sa.sa_flags = SA_SIGINFO;
        sigemptyset(&sa.sa_mask);
        sigaction(sigs[i], &sa, &crash_old[sigs[i] & 31]);
    }
}

static void exit_note(void) { fprintf(stderr, "[SAIDA] o programa chamou exit()/retornou: fim normal do processo do jogo\n"); }

/* ---- hash do executavel (para saber qual versao do jogo e) ---- */
#define FNV_EU 0x61BAC351F3463E34ull    /* SLES-54162 (Europa), SLES_541.62 original */
#define FNV_JP 0x1855DF702BBE6B8Dull    /* SLPS-25744 (Japao), SLPS_257.44 original */
#define FNV_MOD 0x03BFEE5906CE6627ull   /* SLES_541.62 da ISO modificada (dublagem), desempacotado e com a opcao PAL do carregador */
static unsigned long long file_fnv(const char *path) {
    FILE *f = fopen(path, "rb");
    if (!f) return 0;
    unsigned long long h = 0xCBF29CE484222325ull;
    static u8 buf[1 << 16];
    size_t n;
    while ((n = fread(buf, 1, sizeof buf, f)) > 0)
        for (size_t i = 0; i < n; i++) h = (h ^ buf[i]) * 0x100000001B3ull;
    fclose(f);
    return h;
}

__attribute__((visibility("default"))) int SDL_main(int argc, char **argv) {
    (void)argc; (void)argv;
    const char *files = getenv("SS_FILES"), *iso = getenv("SS_ISO");
    if (!files) { ALOG("SS_FILES nao definido"); return 1; }
    char path[1200];
    snprintf(path, sizeof path, "%s/sstheh.log", files);
    int fd = open(path, O_WRONLY | O_CREAT | O_TRUNC | O_APPEND, 0644);
    if (fd >= 0) { dup2(fd, 1); dup2(fd, 2); }
    setvbuf(stdout, NULL, _IONBF, 0);
    setvbuf(stderr, NULL, _IONBF, 0);
    install_crash_log();                  /* queda do motor: sinal, endereco e pilha no sstheh.log */
    fprintf(stderr, "build: etapa 24 (modo tolerante + despejo do evento e das threads; remendo PAL do carregador)\n");
    atexit(exit_note);
    android_pin_thread(pthread_self(), "main");
    if (chdir(files)) fprintf(stderr, "chdir(%s) falhou\n", files);
    mkdir("data", 0755);
    mkdir("disc", 0755);
    fprintf(stderr, "sstheh android: files=%s iso=%s\n", files, iso ? iso : "(nenhuma)");
    if (!iso) { fprintf(stderr, "nenhuma ISO recebida\n"); return 1; }
    if (cdvd_open(iso)) { fprintf(stderr, "nao consegui abrir a ISO (%s)\n", iso); return 1; }
    const char *boot = boot_exe_name();
    if (!boot) { fprintf(stderr, "a ISO nao tem SYSTEM.CNF: nao e um disco de PS2?\n"); return 1; }
    fprintf(stderr, "executavel do disco: %s\n", boot);
    char exe[1200];
    snprintf(exe, sizeof exe, "%s/disc/%s", files, boot);
    if (extract(boot, exe)) return 1;
    int packed = unpack_if_packed(exe);      /* SLES empacotado (SjCRUNCH/LZO): vira um ELF comum, so para conferir */
    if (packed < 0) { fprintf(stderr, "nao consegui desempacotar o executavel\n"); return 1; }
    if (packed > 0) fprintf(stderr, "o executavel estava empacotado: desempacotado\n");
    describe(exe);
    unsigned long long fh = file_fnv(exe);
    const char *am = getenv("SSTHEH_ACCEPT_MOD");
    if (fh == FNV_MOD) { setenv("SSTHEH_LENIENT", "1", 0); fprintf(stderr, "ISO modificada: modo tolerante ligado (SSTHEH_LENIENT)\n"); }
    if (fh != FNV_EU && fh != FNV_JP && fh != FNV_MOD && !(am && *am && strcmp(am, "0"))) {
        fprintf(stderr,
                "ERRO: o executavel (fnv %016llX) nao e o SLES_541.62 (EU), o SLPS_257.44 (JP) nem o da ISO modificada conhecida.\n"
                "Ele e outra versao do jogo (codigo e dados em enderecos diferentes), que o port nao traduziu.\n"
                "\n", fh);
        return 1;
    }
    char *args[] = {"sstheh", "--iso", (char *)iso, exe, NULL};
    ALOG("iniciando o motor");
    int rc = ss_main(4, args);
    fprintf(stderr, "[FIM] ss_main retornou %d\n", rc);
    return rc;
}

/* ---- controle na tela (TouchOverlay.kt -> NativePad): botoes do PS2 e analogico esquerdo ---- */
volatile unsigned short touch_pad_buttons;     /* lido por poll_pads() em port/gs/display.c */
volatile int touch_hud_toggle;                 /* pedido de mostrar/esconder o painel de desempenho */
extern volatile unsigned char pad_sticks[2][4];/* port/iop/pad.c: RX RY LX LY, 128 = centro */

JNIEXPORT void JNICALL Java_com_luizdan_sstheh_NativePad_set(JNIEnv *env, jclass cls, jint buttons, jint lx, jint ly) {
    (void)env; (void)cls;
    touch_pad_buttons = (unsigned short)buttons;
    pad_sticks[0][2] = (unsigned char)(lx < 0 ? 0 : lx > 255 ? 255 : lx);
    pad_sticks[0][3] = (unsigned char)(ly < 0 ? 0 : ly > 255 ? 255 : ly);
}

JNIEXPORT void JNICALL Java_com_luizdan_sstheh_NativePad_hud(JNIEnv *env, jclass cls) {
    (void)env; (void)cls;
    __atomic_or_fetch(&touch_hud_toggle, 1, __ATOMIC_RELEASE);
}

/* bit: 2 widescreen, 4 interpolacao, 8 vsync (tratados em port/gs/display.c) */
JNIEXPORT void JNICALL Java_com_luizdan_sstheh_NativePad_key(JNIEnv *env, jclass cls, jint bit) {
    (void)env; (void)cls;
    __atomic_or_fetch(&touch_hud_toggle, (int)bit, __ATOMIC_RELEASE);
}

static unsigned stats_calls;

JNIEXPORT jstring JNICALL Java_com_luizdan_sstheh_NativePad_stats(JNIEnv *env, jclass cls) {
    (void)cls;
    char buf[700];
    android_make_stats(buf, sizeof buf);
    if (++stats_calls % 4 == 0) {            /* uma linha no log a cada ~4 s */
        char one[700];
        size_t o = 0;
        for (const char *p = buf; *p && o + 4 < sizeof one; p++) { one[o++] = *p == '\n' ? '|' : *p; }
        one[o] = 0;
        fprintf(stderr, "[threads] %s\n", one);
    }
    return (*env)->NewStringUTF(env, buf);
}

/* profiler (SSTHEH_PROF): 0 = recomeca a contagem; 1 = imprime o relatorio no log (numa thread, sem travar a tela) */
void prof_reset(void);
void prof_report(void);
static void *prof_thread(void *a) { (void)a; prof_report(); return NULL; }

JNIEXPORT void JNICALL Java_com_luizdan_sstheh_NativePad_prof(JNIEnv *env, jclass cls, jint op) {
    (void)env; (void)cls;
    if (op == 0) { prof_reset(); return; }
    pthread_t t;
    if (pthread_create(&t, NULL, prof_thread, NULL) == 0) pthread_detach(t);
}
