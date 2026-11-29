/*
 * The disc: libcdvd's public EE functions, reimplemented over the ISO image.
 *
 * The game (and CRI's sector reader "SRD") use the standard libcdvd API. Each function here replaces
 * the guest one at the address listed in port/hle.txt. Reads complete immediately, so sceCdSync
 * always reports "done".
 *
 * ISO 9660: the primary volume descriptor is sector 16; directory records hold the extent (LBA) at
 * +2, the size at +10, flags at +25 (bit 1: directory), the name length at +32 and the name at +33.
 */
#include <ctype.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "r5900.h"
#include "runtime.h"

#define SECTOR 2048

static FILE *iso;
static int last_error;
static u32 stride = SECTOR, skip;            /* the image's sectors: their size and where the 2048 bytes are */

/* The image's layout, from where the primary volume descriptor (sector 16, "\1CD001") is: 2048-byte
 * sectors (an ISO), 2448 (2048 and 400 more: some dumps), 2352 (raw CD sectors, Mode 1 / Mode 2 form 1) */
static int find_layout(void) {
    static const u32 layouts[][2] = {{2048, 0}, {2448, 0}, {2352, 16}, {2352, 24}};
    for (u32 i = 0; i < sizeof layouts / sizeof *layouts; i++) {
        u8 b[6];
        if (!fseeko(iso, (off_t)16 * layouts[i][0] + layouts[i][1], SEEK_SET) && fread(b, 1, 6, iso) == 6 &&
            !memcmp(b, "\1CD001", 6)) {
            stride = layouts[i][0];
            skip = layouts[i][1];
            return 0;
        }
    }
    return -1;
}

int cdvd_open(const char *path) {
    if (!strncmp(path, "fd:", 3)) {   /* Android: descritor da ISO escolhida; dup para nao fechar o original */
        extern int dup(int);
        int d = dup(atoi(path + 3));
        iso = d >= 0 ? fdopen(d, "rb") : NULL;
    } else iso = fopen(path, "rb");
    if (!iso) return -1;
    if (find_layout()) { rt_log("cdvd", "%s: no ISO 9660 volume in it", path); fclose(iso); iso = NULL; return -1; }
    rt_log("cdvd", "disc image %s%s", path, stride == SECTOR ? "" : stride == 2448 ? " (2448-byte sectors)" : " (raw sectors)");
    { extern void afs_init_pub(void); afs_init_pub(); }
    return 0;
}

/* Leitura da ISO com leitura adiantada (Android): o arquivo vem do armazenamento do aparelho por uma camada lenta
 * por chamada (FUSE); o jogo le em pedacos de ~40 KB. Leituras em sequencia trazem 2 MB de uma vez e as seguintes
 * saem da memoria; leituras soltas (aleatorias) continuam lendo so o que foi pedido. */
#include <unistd.h>
#define RA_SIZE (2u << 20)
static u8 *ra_buf;
static u64 ra_off, ra_len, ra_last_end;

static int pread_all(int fd, u8 *dst, u64 len, u64 off, u64 *got) {
    u64 done = 0;
    while (done < len) {
        ssize_t n = pread(fd, dst + done, (size_t)(len - done), (off_t)(off + done));
        if (n < 0) return -1;
        if (n == 0) break;                       /* fim do arquivo */
        done += (u64)n;
    }
    if (got) *got = done;
    return 0;
}

static int ra_read(FILE *f, u32 lsn, u32 count, u8 *out) {
    u64 off = (u64)lsn * SECTOR, len = (u64)count * SECTOR, got = 0;
    int fd = fileno(f);
    if (len >= RA_SIZE / 2) {                    /* leitura grande: direto */
        if (pread_all(fd, out, len, off, &got) || got < len) return -1;
        ra_last_end = off + len;
        return 0;
    }
    if (!ra_buf) ra_buf = malloc(RA_SIZE);
    if (ra_buf && off >= ra_off && off + len <= ra_off + ra_len) {          /* ja esta na memoria */
        memcpy(out, ra_buf + (off - ra_off), (size_t)len);
        ra_last_end = off + len;
        return 0;
    }
    int seq = ra_last_end && off >= ra_last_end && off - ra_last_end <= 256 * 1024;
    if (ra_buf && seq) {                         /* em sequencia: traz 2 MB a partir daqui */
        if (pread_all(fd, ra_buf, RA_SIZE, off, &got)) { ra_len = 0; return -1; }
        ra_off = off; ra_len = got;
        if (got >= len) { memcpy(out, ra_buf, (size_t)len); ra_last_end = off + len; return 0; }
        ra_len = 0;                              /* arquivo acaba antes do pedido: cai na leitura simples */
    }
    if (pread_all(fd, out, len, off, &got) || got < len) return -1;
    ra_last_end = off + len;
    return 0;
}

/* ---- AFSDATA.AFS (Android): lista as musicas (ADX) que o jogo le e troca por arquivos do usuario ----
 * - registra em afs_adx.txt (uma linha por entrada ADX, na 1a vez que e lida): indice, deslocamento, tamanho e o
 *   inicio do cabecalho em hexadecimal (o app mostra a lista e usa o cabecalho como modelo);
 * - se existir music/<indice>.adx, os bytes dessa entrada vem desse arquivo (o resto da ISO nao muda). */
#include <dirent.h>
#include <fcntl.h>
int cdvd_find(const char *path, u32 *lsn, u32 *size);
typedef struct { u32 idx; int fd; u64 size; } AfsRep;
static u32 afs_lsn, afs_size, afs_n;
static u32 *afs_toc;              /* pares (deslocamento, tamanho) de cada entrada */
static u8 *afs_seen;
static AfsRep afs_rep[64];
static int afs_nrep;

static void afs_init(void) {
    static int done;
    if (done) return;
    done = 1;
    u32 lsn, size;
    if (!iso || !cdvd_find("\\DATA\\AFSDATA.AFS;1", &lsn, &size)) return;
    int fd = fileno(iso);
    u64 base = (u64)lsn * SECTOR;
    u8 h[8];
    if (pread(fd, h, 8, (off_t)base) != 8 || memcmp(h, "AFS", 3)) return;
    u32 n;
    memcpy(&n, h + 4, 4);
    if (n == 0 || n > 100000) return;
    u32 *t = malloc((size_t)n * 8);
    if (!t || pread(fd, t, (size_t)n * 8, (off_t)(base + 8)) != (ssize_t)(n * 8)) { free(t); return; }
    afs_toc = t; afs_n = n; afs_lsn = lsn; afs_size = size;
    afs_seen = calloc(n, 1);
    if (!afs_seen) { afs_toc = NULL; return; }
    FILE *lf = fopen("afs_adx.txt", "r");                /* entradas ja registradas em partidas anteriores */
    if (lf) {
        char ln[512];
        while (fgets(ln, sizeof ln, lf)) { unsigned i; if (sscanf(ln, "%u", &i) == 1 && i < n) afs_seen[i] = 1; }
        fclose(lf);
    }
    DIR *d = opendir("music");                           /* musicas trocadas: music/<indice>.adx */
    if (d) {
        struct dirent *e;
        while ((e = readdir(d)) && afs_nrep < 64) {
            unsigned i; char tail[8];
            if (sscanf(e->d_name, "%u.%7s", &i, tail) != 2 || strcmp(tail, "adx") || i >= n) continue;
            char p[64];
            snprintf(p, sizeof p, "music/%u.adx", i);
            int rfd = open(p, O_RDONLY);
            off_t sz = rfd >= 0 ? lseek(rfd, 0, SEEK_END) : -1;
            if (rfd < 0 || sz <= 0) { if (rfd >= 0) close(rfd); continue; }
            afs_rep[afs_nrep++] = (AfsRep){i, rfd, (u64)sz};
            rt_log("afs", "entrada %u trocada por %s (%lld bytes)", i, p, (long long)sz);
        }
        closedir(d);
    }
    rt_log("afs", "AFSDATA.AFS: %u entradas (lsn %u), %d trocadas", n, lsn, afs_nrep);
}
void afs_init_pub(void) { afs_init(); }

static void afs_note(u32 lsn, u32 count) {
    if (!afs_toc || !afs_seen || lsn < afs_lsn) return;
    u64 off = (u64)(lsn - afs_lsn) * SECTOR;
    if (off >= afs_size) return;
    u64 end = off + (u64)count * SECTOR;
    u32 lo = 0, hi = afs_n;
    while (lo + 1 < hi) { u32 mid = (lo + hi) / 2; if (afs_toc[mid * 2] <= off) lo = mid; else hi = mid; }
    for (u32 e = lo; e < afs_n && afs_toc[e * 2] < end; e++) {
        if (afs_toc[e * 2 + 1] == 0 || (u64)afs_toc[e * 2] + afs_toc[e * 2 + 1] <= off || afs_seen[e]) continue;
        afs_seen[e] = 1;
        u8 m[128] = {0};
        ssize_t got = pread(fileno(iso), m, sizeof m, (off_t)((u64)afs_lsn * SECTOR + afs_toc[e * 2]));
        int adx = got >= 4 && m[0] == 0x80 && m[1] == 0x00;
        rt_log("afs", "entrada %u: deslocamento %u, tamanho %u%s", e, afs_toc[e * 2], afs_toc[e * 2 + 1],
               adx ? "  [ADX: musica ou voz]" : "");
        if (adx && got == (ssize_t)sizeof m) {
            FILE *lf = fopen("afs_adx.txt", "a");
            if (lf) {
                fprintf(lf, "%u %u %u ", e, afs_toc[e * 2], afs_toc[e * 2 + 1]);
                for (size_t k = 0; k < sizeof m; k++) fprintf(lf, "%02x", m[k]);
                fprintf(lf, "\n");
                fclose(lf);
            }
        }
    }
}

/* substitui, dentro do que foi lido, os bytes das entradas trocadas (alem do fim do arquivo novo: zeros) */
static void afs_overlay(u32 lsn, u32 count, u8 *out) {
    if (!afs_nrep || !afs_toc || lsn < afs_lsn) return;
    u64 off = (u64)(lsn - afs_lsn) * SECTOR, end = off + (u64)count * SECTOR;
    for (int r = 0; r < afs_nrep; r++) {
        u64 eo = afs_toc[afs_rep[r].idx * 2], es = afs_toc[afs_rep[r].idx * 2 + 1];
        u64 lo = off > eo ? off : eo, hi = end < eo + es ? end : eo + es;
        if (lo >= hi) continue;
        u64 n = hi - lo, ro = lo - eo;
        memset(out + (lo - off), 0, (size_t)n);
        if (ro < afs_rep[r].size) {
            u64 take = afs_rep[r].size - ro < n ? afs_rep[r].size - ro : n;
            if (pread(afs_rep[r].fd, out + (lo - off), (size_t)take, (off_t)ro) < 0) memset(out + (lo - off), 0, (size_t)take);
        }
    }
}

static pthread_mutex_t iso_lock = PTHREAD_MUTEX_INITIALIZER;   /* the EE and the IOP's modules both read */

static int read_sectors(u32 lsn, u32 count, u8 *out) {
    if (!iso) return -1;
    struct timespec t0_, t1_;
    clock_gettime(CLOCK_MONOTONIC, &t0_);
    pthread_mutex_lock(&iso_lock);
    int ok;
    if (stride == SECTOR) ok = !ra_read(iso, lsn, count, out);
    else {
        ok = 1;
        for (u32 i = 0; i < count && ok; i++)
            ok = !fseeko(iso, (off_t)(lsn + i) * stride + skip, SEEK_SET) && fread(out + (size_t)i * SECTOR, SECTOR, 1, iso) == 1;
    }
    if (ok) { afs_overlay(lsn, count, out); afs_note(lsn, count); }
    pthread_mutex_unlock(&iso_lock);
    clock_gettime(CLOCK_MONOTONIC, &t1_);
    long ms_ = (t1_.tv_sec - t0_.tv_sec) * 1000 + (t1_.tv_nsec - t0_.tv_nsec) / 1000000;
    if (ms_ >= 100) rt_log("cdvd", "leitura lenta: %u setores em %u levou %ld ms", count, lsn, ms_);
    return ok ? 0 : -1;
}

static u32 le32(const u8 *p) { return p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; }

/* Look a path up ("\\DATA\\AFSDATA.AFS;1"); fills lsn/size, and the record's date if wanted. */
static int iso_find(const char *path, u32 *lsn, u32 *size, u8 date[7]) {
    u8 pvd[SECTOR];
    if (read_sectors(16, 1, pvd) || memcmp(pvd + 1, "CD001", 5)) return 0;
    u32 dir_lsn = le32(pvd + 156 + 2), dir_size = le32(pvd + 156 + 10);

    char want[256];
    snprintf(want, sizeof want, "%s", path);
    for (char *p = want; *p; p++) {
        if (*p == '/') *p = '\\';
        *p = toupper((unsigned char)*p);
    }
    char *semi = strchr(want, ';');
    if (semi) *semi = 0;

    char *save = NULL;
    for (char *part = strtok_r(want, "\\", &save); part; part = strtok_r(NULL, "\\", &save)) {
        int found = 0;
        u8 *dir = malloc(dir_size + SECTOR);
        if (read_sectors(dir_lsn, (dir_size + SECTOR - 1) / SECTOR, dir)) { free(dir); return 0; }
        for (u32 off = 0; off < dir_size;) {
            u8 len = dir[off];
            if (len == 0) { off = (off / SECTOR + 1) * SECTOR; continue; }
            u8 nlen = dir[off + 32];
            char name[256];
            memcpy(name, dir + off + 33, nlen);
            name[nlen] = 0;
            char *s = strchr(name, ';');
            if (s) *s = 0;
            for (char *q = name; *q; q++) *q = toupper((unsigned char)*q);
            if (!strcmp(name, part)) {
                dir_lsn = le32(dir + off + 2);
                dir_size = le32(dir + off + 10);
                if (date) memcpy(date, dir + off + 18, 7);
                found = 1;
                break;
            }
            off += len;
        }
        free(dir);
        if (!found) return 0;
    }
    *lsn = dir_lsn;
    *size = dir_size;
    return 1;
}

/* For the IOP's modules (port/iop/lle): find a file, read sectors. */
int cdvd_find(const char *path, u32 *lsn, u32 *size) { return iso_find(path, lsn, size, NULL); }
int cdvd_read(u32 lsn, u32 count, u8 *out) { return read_sectors(lsn, count, out); }

/* ------------------------------------------------------------------------------- libcdvd */

void hle_sceCdInit(Ctx *c) { rt_log("cdvd", "sceCdInit(%u)", RW(4)); SET64(2, 1); }
void hle_sceCdMmode(Ctx *c) { SET64(2, 1); }
void hle_sceCdDiskReady(Ctx *c) { SET64(2, 2); }            /* SCECdComplete */
void hle_sceCdGetDiskType(Ctx *c) { SET64(2, 0x14); }       /* SCECdPS2DVD */
void hle_sceCdGetError(Ctx *c) { SET64(2, last_error); }
void hle_sceCdBreak(Ctx *c) { SET64(2, 1); }
void hle_sceCdSync(Ctx *c) { SET64(2, 0); }                 /* every command has already completed */

/* int sceCdRead(u32 lsn, u32 sectors, void *buf, sceCdRMode *mode) */
void hle_sceCdRead(Ctx *c) {
    u32 lsn = RW(4), n = RW(5), buf = RW(6);
    static u8 tmp[SECTOR * 64];
    last_error = 0;
    for (u32 done = 0; done < n;) {
        u32 k = n - done < 64 ? n - done : 64;
        if (read_sectors(lsn + done, k, tmp)) {
            rt_log("cdvd", "read error at sector %u", lsn + done);
            last_error = 0x32;                              /* SCECdErREAD */
            break;
        }
        u8 *dst = rt_ptr(buf + done * SECTOR);
        if (dst) memcpy(dst, tmp, k * SECTOR);
        done += k;
    }
    if (rt_verbose > 1) rt_log("cdvd", "sceCdRead(%u, %u, %08X)", lsn, n, buf);
    SET64(2, 1);
}

/* int sceCdSearchFile(sceCdlFILE *fp, const char *name): fills { lsn, size, name[16], date[8] } */
void hle_sceCdSearchFile(Ctx *c) {
    u32 fp = RW(4), namep = RW(5);
    char name[256];
    u32 i = 0;
    for (; i < sizeof name - 1; i++) if (!(name[i] = rd8(c, namep + i))) break;
    name[i] = 0;
    u32 lsn, size;
    u8 date[7] = {0};
    int ok = iso_find(name, &lsn, &size, date);
    rt_log("cdvd", "sceCdSearchFile(\"%s\") -> %s lsn %u size %u", name, ok ? "found" : "NOT FOUND", ok ? lsn : 0,
           ok ? size : 0);
    if (ok) {
        wr32(c, fp + 0, lsn);
        wr32(c, fp + 4, size);
        const char *base = strrchr(name, '\\');
        base = base ? base + 1 : name;
        for (int k = 0; k < 16; k++) wr8(c, fp + 8 + k, k < (int)strlen(base) ? base[k] : 0);
        /* date: seconds, minutes, hours, day, month, year (2 bytes) */
        u8 d[8] = {date[5], date[4], date[3], 0, date[2], date[1], (u8)((1900 + date[0]) & 0xFF),
                   (u8)((1900 + date[0]) >> 8)};
        for (int k = 0; k < 8; k++) wr8(c, fp + 24 + k, d[k]);
    }
    SET64(2, ok);
}
