#!/usr/bin/env python3
"""Ajustes minimos do codigo do jogo para o Android (rodado pelo workflow, na raiz do repositorio).
Cada ajuste troca um trecho exato; se o trecho nao existir (e o ajuste ainda nao estiver feito), falha.
Documentado em android/ANDROID_CHANGES.md."""
import sys

def patch(path, old, new, skip_if=None):
    s = open(path, encoding="utf-8").read()
    if new in s or (skip_if and skip_if in s):
        print("ja aplicado:", path); return
    if s.count(old) != 1:
        sys.exit(f"ERRO: trecho nao encontrado (ou repetido) em {path}:\n{old}")
    open(path, "w", encoding="utf-8").write(s.replace(old, new))
    print("aplicado:", path)

# 1) platform.c: no Android (API 29) nao existe clock_nanosleep: usar o mesmo caminho do macOS
patch("port/runtime/platform.c",
      "#ifdef __APPLE__\n#include <errno.h>\n",
      "#include <errno.h>\n#ifdef __APPLE__\n")
patch("port/runtime/platform.c",
      "#elif defined(__APPLE__)\n    /* no absolute clock_nanosleep",
      "#elif defined(__APPLE__) || defined(__ANDROID__)\n    /* no absolute clock_nanosleep")

# 2) cdvd.c: a ISO pode vir como "fd:N" (descritor aberto pelo Android), lida sem copiar o arquivo
patch("port/hle/cdvd.c",
      'int cdvd_open(const char *path) {\n    iso = fopen(path, "rb");\n',
      'int cdvd_open(const char *path) {\n'
      '    if (!strncmp(path, "fd:", 3)) {   /* Android: descritor da ISO escolhida; dup para nao fechar o original */\n'
      '        extern int dup(int);\n'
      '        int d = dup(atoi(path + 3));\n'
      '        iso = d >= 0 ? fdopen(d, "rb") : NULL;\n'
      '    } else iso = fopen(path, "rb");\n')

# 3) display.c: botoes do controle na tela entram no controle 1; HUD pode ser alternado pela tela
patch("port/gs/display.c",
      "static void poll_pads(void) {\n    pad_buttons[0] = training_pad(keyboard() | gamepad_buttons(0) | scripted(kernel_vblank_count()));\n",
      "extern volatile u16 touch_pad_buttons;    /* Android: controle na tela (android_entry.c) */\n"
      "static void touch_hud_poll(void);\n"
      "static void poll_pads(void) {\n    touch_hud_poll();\n"
      "    pad_buttons[0] = training_pad(keyboard() | gamepad_buttons(0) | scripted(kernel_vblank_count()) | touch_pad_buttons);\n")
patch("port/gs/display.c",
      "static int panel_on = 1;\n",
      "static int panel_on = 1;\n"
      "extern volatile int touch_hud_toggle;\n"
      "static void touch_hud_poll(void) { if (touch_hud_toggle) { touch_hud_toggle = 0; panel_on = !panel_on; } }\n",
      skip_if="static void touch_hud_poll(void) {")

# 4) iop.c: o aviso "queue full" saia a cada chamada perdida (milhares por segundo) e enchia o log
patch("port/iop/iop.c",
      '        rt_log("iop", "IOP->EE queue full: call %X fn %X lost", sid, fn);\n',
      '        static unsigned lost_n;   /* Android: so as primeiras e depois 1 a cada 2000 */\n'
      '        if (lost_n++ < 5 || lost_n % 2000 == 0) rt_log("iop", "IOP->EE queue full: call %X fn %X lost (%u)", sid, fn, lost_n);\n')

# 5) platform.c: threads pesados so nos nucleos rapidos (android_entry.c)
patch("port/runtime/platform.c",
      "    pthread_setname_np(t, name);\n#endif\n",
      "    pthread_setname_np(t, name);\n#ifdef __ANDROID__\n"
      "    { extern void android_pin_thread(pthread_t, const char *); android_pin_thread(t, name); }\n#endif\n#endif\n")

# 6) cdvd.c: avisar leituras lentas da ISO (diagnostico das travadas)
patch("port/hle/cdvd.c",
      '#include <string.h>\n\n#include "r5900.h"',
      '#include <string.h>\n#include <time.h>\n\n#include "r5900.h"')
patch("port/hle/cdvd.c",
      "    if (!iso) return -1;\n    pthread_mutex_lock(&iso_lock);\n    int ok;\n",
      "    if (!iso) return -1;\n    struct timespec t0_, t1_;\n    clock_gettime(CLOCK_MONOTONIC, &t0_);\n"
      "    pthread_mutex_lock(&iso_lock);\n    int ok;\n")
patch("port/hle/cdvd.c",
      "    pthread_mutex_unlock(&iso_lock);\n    return ok ? 0 : -1;\n}",
      "    pthread_mutex_unlock(&iso_lock);\n    clock_gettime(CLOCK_MONOTONIC, &t1_);\n"
      "    long ms_ = (t1_.tv_sec - t0_.tv_sec) * 1000 + (t1_.tv_nsec - t0_.tv_nsec) / 1000000;\n"
      '    if (ms_ >= 100) rt_log("cdvd", "leitura lenta: %u setores em %u levou %ld ms", count, lsn, ms_);\n'
      "    return ok ? 0 : -1;\n}")

# 7) velocidade do thread do jogo (o limite de fps do port): ver android/ANDROID_CHANGES.md
# 7a) RAM do jogo como vetor estatico (endereco constante, sem recarregar o ponteiro a cada acesso)
patch("port/runtime/r5900.h",
      "extern u8 *rt_ram;              /* 32 MB */\n",
      "#ifdef __ANDROID__\n"
      "extern u8 rt_ram_buf[0x02000000] __attribute__((aligned(64)));   /* 32 MB, estatico */\n"
      "#define rt_ram rt_ram_buf\n"
      "#else\n"
      "extern u8 *rt_ram;              /* 32 MB */\n"
      "#endif\n")
patch("port/runtime/memory.c",
      "u8 *rt_ram;\n",
      "#ifdef __ANDROID__\n"
      "u8 rt_ram_buf[0x02000000] __attribute__((aligned(64)));\n"
      "#else\n"
      "u8 *rt_ram;\n"
      "#endif\n")
patch("port/runtime/memory.c",
      "    rt_ram = platform_aligned_alloc(64, 0x02000000);\n",
      "#ifndef __ANDROID__\n"
      "    rt_ram = platform_aligned_alloc(64, 0x02000000);\n"
      "#endif\n")
# 7b) caminho rapido de rt_ptr: RAM em KUSEG (0..32 MB) e o caso de quase todo acesso
patch("port/runtime/r5900.h",
      "    u32 seg = a >> 28;\n    if (seg == 0 ||",
      "    if (__builtin_expect(a < 0x02000000u, 1)) return rt_ram + a;   /* caso comum */\n"
      "    u32 seg = a >> 28;\n    if (seg == 0 ||")
# 7c) ENTER (so serve ao --trace) vira nada: tirava um load e um desvio de cada funcao
patch("port/runtime/r5900.h",
      "#define ENTER(a) do { if (__builtin_expect(rt_trace_on, 0)) rt_enter(c, a); } while (0)\n",
      "#ifdef __ANDROID__\n"
      "#define ENTER(a) do { } while (0)   /* --trace nao existe no Android */\n"
      "#else\n"
      "#define ENTER(a) do { if (__builtin_expect(rt_trace_on, 0)) rt_enter(c, a); } while (0)\n"
      "#endif\n")
# 7d) chamadas indiretas (jalr/jr): tabela direta em vez de busca binaria em ~16 mil funcoes
patch("port/runtime/cpu.c",
      "void rt_call(Ctx *c, u32 addr) {\n    const FuncEntry *f = rt_find(addr);\n",
      "/* tabela direta endereco -> funcao (o codigo fica em 0x100000..0x500000, alinhado a 4 bytes) */\n"
      "static GuestFn fn_map[0x100000];\n"
      "static const FuncEntry *fn_map_for;\n"
      "static void build_fn_map(void) {\n"
      "    memset(fn_map, 0, sizeof fn_map);\n"
      "    for (int i = 0; i < rt_functab_count; i++) {\n"
      "        u32 a = rt_functab[i].addr;\n"
      "        if (a >= 0x00100000u && a < 0x00500000u && !(a & 3)) fn_map[(a - 0x00100000u) >> 2] = rt_functab[i].fn;\n"
      "    }\n"
      "    fn_map_for = rt_functab;\n"
      "}\n\n"
      "void rt_call(Ctx *c, u32 addr) {\n"
      "    u32 mi = (addr - 0x00100000u) >> 2;\n"
      "    if (__builtin_expect(mi < 0x100000u && !(addr & 3), 1)) {\n"
      "        GuestFn g = fn_map[mi];\n"
      "        if (__builtin_expect(g != NULL, 1)) { g(c); return; }\n"
      "        if (fn_map_for != rt_functab) { build_fn_map(); g = fn_map[mi]; if (g) { g(c); return; } }\n"
      "    }\n"
      "    const FuncEntry *f = rt_find(addr);\n")

# 8) display.c: o profiler (SSTHEH_PROF) imprime o relatorio tambem ao fechar a partida pelo botao SAIR
patch("port/gs/display.c",
      "            if (e.type == SDL_EVENT_QUIT) { SDL_Quit(); _exit(0); }\n"
      "            gamepad_event(&e);\n"
      "            if (e.type == SDL_EVENT_KEY_DOWN && e.key.scancode == SDL_SCANCODE_F1 && !e.key.repeat) win_size_next(win);\n"
      "            if (e.type == SDL_EVENT_KEY_DOWN && e.key.scancode == SDL_SCANCODE_F2",
      "            if (e.type == SDL_EVENT_QUIT) { { void prof_report(void); prof_report(); } SDL_Quit(); _exit(0); }\n"
      "            gamepad_event(&e);\n"
      "            if (e.type == SDL_EVENT_KEY_DOWN && e.key.scancode == SDL_SCANCODE_F1 && !e.key.repeat) win_size_next(win);\n"
      "            if (e.type == SDL_EVENT_KEY_DOWN && e.key.scancode == SDL_SCANCODE_F2")

# 9) prof.c: prof_reset (o botao PROF do jogo recomeca a contagem); display.c: "game" -> "resto" (e o que sobra, nao so o thread do jogo)
patch("port/runtime/prof.c",
      'void prof_report(void) {\n    if (!getenv("SSTHEH_PROF")) return;',
      'void prof_reset(void) { nsamples = 0; }\n\nvoid prof_report(void) {\n    if (!getenv("SSTHEH_PROF")) return;')
patch("port/gs/display.c",
      'GS %3.0f%%  VU1 %3.0f%%  game %3.0f%%',
      'GS %3.0f%%  VU1 %3.0f%%  resto %3.0f%%')

# 10) GS em dois threads (modo experimental, SSTHEH_GSSPLIT=1): gs.c recebe a fila; dmac.c manda o "quadro novo" pela fila
SPLIT_BLOCK = r'''/* ---- GS em dois threads (SSTHEH_GSSPLIT=1; modo experimental do Android) ----
 * O thread "gs" roda o VIF1 e os programas do VU1 e, em vez de interpretar os pacotes GIF na hora, copia cada
 * pacote para uma fila (anel). O thread "gsx" tira os pacotes da fila, na mesma ordem, e roda o estado do GS
 * e os desenhos. Assim o VU1 e o GS trabalham ao mesmo tempo, em dois nucleos. O EE nunca le o estado do GS
 * (CSR so devolve os vblanks), entao nada que o jogo ve muda. */
#include <sched.h>
void platform_thread_name(pthread_t t, const char *name);
void gsrec_flip(void);

#ifndef SPLIT_RING
#define SPLIT_RING (16u << 20)
#endif
#define SPLIT_MAX_FLIPS 2            /* quadros novos esperando o gsx: limita o atraso a ~2 quadros */

typedef struct { u32 kind, qwc, size, pad; } SplitHdr;   /* kind: 0 salto ao inicio do anel, 1 XGKICK, 2 VIF1 DIRECT, 3 DMA do GIF, 4 quadro novo */
static u8 *sp_ring;
static u64 sp_tail;                  /* so o produtor (thread gs) */
static u64 sp_head, sp_pub_tail;     /* head: o consumidor publica; pub_tail: o produtor publica */
static u32 sp_flips_in, sp_flips_done;
static int sp_sleeping;
static pthread_mutex_t sp_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t sp_cond = PTHREAD_COND_INITIALIZER;
static int sp_on = -1;

static void *split_consumer(void *arg) {
    (void)arg;
    u64 head = 0;
    for (;;) {
        u64 tail = __atomic_load_n(&sp_pub_tail, __ATOMIC_ACQUIRE);
        if (head == tail) {
            int spins = 0;
            while (head == (tail = __atomic_load_n(&sp_pub_tail, __ATOMIC_ACQUIRE)) && ++spins < 4000) { }
            if (head == tail) {
                pthread_mutex_lock(&sp_lock);
                __atomic_store_n(&sp_sleeping, 1, __ATOMIC_SEQ_CST);
                __atomic_thread_fence(__ATOMIC_SEQ_CST);
                if (head == __atomic_load_n(&sp_pub_tail, __ATOMIC_ACQUIRE)) pthread_cond_wait(&sp_cond, &sp_lock);
                __atomic_store_n(&sp_sleeping, 0, __ATOMIC_SEQ_CST);
                pthread_mutex_unlock(&sp_lock);
                continue;
            }
        }
        SplitHdr *h = (SplitHdr *)(sp_ring + (head & (SPLIT_RING - 1)));
        const u8 *p = (const u8 *)(h + 1);
        u32 size = h->size, kind = h->kind, qwc = h->qwc;
        if (kind == 1) {
            u64 t = perf_stamp();
            paths[0].tag_lo = 0;
            paths[0].loops = 0;
            gif(&paths[0], p, qwc, 1);
            if (t) perf.gs_ns += perf_since(t);
        } else if (kind == 2 || kind == 3) {
            u64 t = perf_stamp();
            gif(&paths[kind == 2 ? 1 : 2], p, qwc, 0);
            if (t) perf.gs_ns += perf_since(t);
        } else if (kind == 4) {
            gsrec_flip();
            gpu_seal_frame();
            __atomic_add_fetch(&sp_flips_done, 1, __ATOMIC_RELEASE);
        }
        head += size;
        __atomic_store_n(&sp_head, head, __ATOMIC_RELEASE);
    }
    return NULL;
}

static int split_on(void) {
    if (sp_on < 0) {
        const char *e = getenv("SSTHEH_GSSPLIT"), *t = getenv("SSTHEH_GSTHREAD"), *r = getenv("SSTHEH_GSREC");
        int want = e && atoi(e) && !(t && !atoi(t)) && !(r && *r);
        if (want) {
            sp_ring = aligned_alloc(64, SPLIT_RING);
            pthread_t th;
            if (!sp_ring || pthread_create(&th, NULL, split_consumer, NULL)) want = 0;
            else { platform_thread_name(th, "gsx"); pthread_detach(th); }
        }
        sp_on = want;
        if (want) fprintf(stderr, "GS em dois threads: gs (VIF1/VU1) + gsx (pacotes GIF e desenho)\n");
    }
    return sp_on;
}

static void sp_wake(void) {
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    if (__atomic_load_n(&sp_sleeping, __ATOMIC_SEQ_CST)) {
        pthread_mutex_lock(&sp_lock);
        pthread_cond_signal(&sp_cond);
        pthread_mutex_unlock(&sp_lock);
    }
}

/* reserva um registro com `payload` bytes (multiplo de 16); espera o consumidor liberar espaco */
static SplitHdr *sp_reserve(u32 payload) {
    u32 need = (u32)sizeof(SplitHdr) + payload;
    for (;;) {
        u32 off = (u32)(sp_tail & (SPLIT_RING - 1));
        u32 pad = off + need > SPLIT_RING ? SPLIT_RING - off : 0;
        u64 head = __atomic_load_n(&sp_head, __ATOMIC_ACQUIRE);
        if (SPLIT_RING - (sp_tail - head) >= (u64)need + pad) {
            if (pad) {                       /* nao cabe ate o fim do anel: salto (publicado junto com o proximo registro) */
                SplitHdr *s = (SplitHdr *)(sp_ring + off);
                s->kind = 0; s->qwc = 0; s->size = pad; s->pad = 0;
                sp_tail += pad;
                off = 0;
            }
            return (SplitHdr *)(sp_ring + off);
        }
        sched_yield();
    }
}

static void sp_commit(SplitHdr *h, u32 kind, u32 qwc) {
    h->kind = kind; h->qwc = qwc; h->size = (u32)sizeof *h + qwc * 16; h->pad = 0;
    sp_tail += h->size;
    __atomic_store_n(&sp_pub_tail, sp_tail, __ATOMIC_RELEASE);
    sp_wake();
}

/* quantos quadwords tem o pacote do XGKICK que comeca no byte `a` da memoria do VU1 (ate o EOP, com volta ao inicio) */
static u32 path1_qwords(const u8 *vu_mem, u32 a) {
    u32 pos = a / 16, total = 0;
    for (int guard = 0; guard < 1024; guard++) {
        u64 lo;
        memcpy(&lo, vu_mem + (pos & 0x3FF) * 16, 8);
        u32 nloop = lo & 0x7FFF, eop = (u32)(lo >> 15) & 1, flg = (u32)(lo >> 58) & 3, nreg = (u32)(lo >> 60) & 15;
        if (!nreg) nreg = 16;
        u32 data = flg == 0 ? nloop * nreg : flg == 1 ? (nloop * nreg + 1) / 2 : nloop;
        total += 1 + data;
        pos += 1 + data;
        if (eop || total >= 0x400) break;
    }
    return total > 0x400 ? 0x400 : total;
}

static void sp_put_copy(u32 kind, const u8 *data, u32 qwc) {
    SplitHdr *h = sp_reserve(qwc * 16);
    memcpy(h + 1, data, (size_t)qwc * 16);
    sp_commit(h, kind, qwc);
}

void gif_path1(const u8 *vu_mem, u32 addr) {
    if (!split_on()) { real_path1(vu_mem, addr); return; }
    u32 a = (addr & 0x3FF) * 16;
    u32 qw = path1_qwords(vu_mem, a);
    SplitHdr *h = sp_reserve(qw * 16);
    u8 *d = (u8 *)(h + 1);
    u32 first = (0x4000 - a) / 16;
    if (first > qw) first = qw;
    memcpy(d, vu_mem + a, (size_t)first * 16);
    if (qw > first) memcpy(d + first * 16, vu_mem, (size_t)(qw - first) * 16);
    sp_commit(h, 1, qw);
}

void gif_path2(const u8 *data, u32 qwc) {
    if (!split_on()) { real_path2(data, qwc); return; }
    sp_put_copy(2, data, qwc);
}

void gif_dma(const u8 *data, u32 qwc) {
    if (!split_on()) { real_dma(data, qwc); return; }
    sp_put_copy(3, data, qwc);
}

/* dmac.c (thread gs): um quadro novo. Com os dois threads, vai na fila, depois dos pacotes anteriores. */
void gs_job_flip(void) {
    if (!split_on()) { gsrec_flip(); gpu_seal_frame(); return; }
    while (sp_flips_in - __atomic_load_n(&sp_flips_done, __ATOMIC_ACQUIRE) >= SPLIT_MAX_FLIPS) sched_yield();
    SplitHdr *h = sp_reserve(0);
    sp_flips_in++;
    sp_commit(h, 4, 0);
}

'''
patch("port/gs/gs.c",
      "void gif_path1(const u8 *vu_mem, u32 addr) {\n    static int told;",
      "static void real_path1(const u8 *vu_mem, u32 addr) {\n    static int told;")
patch("port/gs/gs.c",
      "void gif_path2(const u8 *data, u32 qwc) {\n    u64 t = perf_stamp();",
      "static void real_path2(const u8 *data, u32 qwc) {\n    u64 t = perf_stamp();")
patch("port/gs/gs.c",
      "void gif_dma(const u8 *data, u32 qwc) {\n    u64 t = perf_stamp();",
      "static void real_dma(const u8 *data, u32 qwc) {\n    u64 t = perf_stamp();")
DISPLAY_MARK = "/* ------------------------------------------------------------------------------- display */"
patch("port/gs/gs.c", DISPLAY_MARK, SPLIT_BLOCK + DISPLAY_MARK)
patch("port/gs/dmac.c",
      "void gsrec_flip(void);\n",
      "void gsrec_flip(void);\nvoid gs_job_flip(void);               /* gs.c: com SSTHEH_GSSPLIT vai pela fila do gsx */\n")
patch("port/gs/dmac.c",
      "            gsrec_flip();\n            gpu_seal_frame();\n            pthread_mutex_lock(&qlock);",
      "            gs_job_flip();\n            pthread_mutex_lock(&qlock);")

# 11) prof.c: o profiler da nome tambem as funcoes static, pela tabela de simbolos do arquivo da biblioteca
SYM_BLOCK = r'''#ifdef __ANDROID__
#include <elf.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
/* Nome de uma funcao nao exportada (static): le a tabela de simbolos (.symtab) do arquivo da biblioteca,
 * que o app agora instala sem tirar os simbolos. */
typedef struct { unsigned long addr, size; const char *name; } SymEnt;
static SymEnt *sym_tab;
static int sym_n, sym_tried;
static int sym_cmp(const void *a, const void *b) {
    unsigned long x = ((const SymEnt *)a)->addr, y = ((const SymEnt *)b)->addr;
    return x < y ? -1 : x > y;
}
static void sym_load(const char *path) {
    if (sym_tried) return;
    sym_tried = 1;
    int fd = open(path, O_RDONLY);
    if (fd < 0) return;
    struct stat st;
    if (fstat(fd, &st)) { close(fd); return; }
    unsigned char *m = mmap(NULL, (size_t)st.st_size, PROT_READ, MAP_PRIVATE, fd, 0);
    close(fd);
    if (m == MAP_FAILED) return;
    const Elf64_Ehdr *eh = (const Elf64_Ehdr *)m;
    if (memcmp(eh->e_ident, ELFMAG, SELFMAG) || eh->e_ident[EI_CLASS] != ELFCLASS64) return;
    const Elf64_Shdr *sh = (const Elf64_Shdr *)(m + eh->e_shoff);
    for (int i = 0; i < eh->e_shnum; i++) {
        if (sh[i].sh_type != SHT_SYMTAB) continue;
        const Elf64_Sym *sy = (const Elf64_Sym *)(m + sh[i].sh_offset);
        int n = (int)(sh[i].sh_size / sizeof *sy);
        const char *str = (const char *)(m + sh[sh[i].sh_link].sh_offset);
        sym_tab = malloc((size_t)n * sizeof *sym_tab);
        if (!sym_tab) return;
        for (int k = 0; k < n; k++)
            if (ELF64_ST_TYPE(sy[k].st_info) == STT_FUNC && sy[k].st_size)
                sym_tab[sym_n++] = (SymEnt){sy[k].st_value, sy[k].st_size, str + sy[k].st_name};
        qsort(sym_tab, (size_t)sym_n, sizeof *sym_tab, sym_cmp);
        return;
    }
}
static const char *sym_name(const char *path, unsigned long off) {
    sym_load(path);
    int lo = 0, hi = sym_n - 1, best = -1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (sym_tab[mid].addr <= off) { best = mid; lo = mid + 1; } else hi = mid - 1;
    }
    if (best >= 0 && off < sym_tab[best].addr + sym_tab[best].size) return sym_tab[best].name;
    return NULL;
}
#else
static const char *sym_name(const char *path, unsigned long off) { (void)path; (void)off; return NULL; }
#endif

'''
patch("port/runtime/prof.c",
      "typedef struct { const char *name; int count; } Row;\n",
      SYM_BLOCK + "typedef struct { const char *name; int count; } Row;\n")
patch("port/runtime/prof.c",
      "        if (dladdr(samples[i], &info) && info.dli_sname && strcmp(info.dli_sname, \"vu_prog\")) name = info.dli_sname;\n",
      "        int dl_ok = dladdr(samples[i], &info);\n"
      "        if (dl_ok && info.dli_sname && strcmp(info.dli_sname, \"vu_prog\")) name = info.dli_sname;\n")
patch("port/runtime/prof.c",
      "        else {\n            /* not exported (static): the offset in the executable, for addr2line; 64-byte buckets */\n",
      "        else if (dl_ok && info.dli_fname &&\n"
      "                 (name = sym_name(info.dli_fname, (unsigned long)((char *)samples[i] - (char *)info.dli_fbase))) != NULL) {\n"
      "            /* named from the library's symbol table */\n"
      "        } else {\n            /* not exported (static): the offset in the executable, for addr2line; 64-byte buckets */\n")

# 12) cdvd.c: leitura adiantada da ISO (os "leitura lenta" de 300 ms a 1,4 s eram leituras de ~40 KB pelo FUSE do Android)
RA_BLOCK = r'''/* Leitura da ISO com leitura adiantada (Android): o arquivo vem do armazenamento do aparelho por uma camada lenta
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

'''
patch("port/hle/cdvd.c",
      "static pthread_mutex_t iso_lock = PTHREAD_MUTEX_INITIALIZER;",
      RA_BLOCK + "static pthread_mutex_t iso_lock = PTHREAD_MUTEX_INITIALIZER;",
      skip_if="static int ra_read(FILE *f")
patch("port/hle/cdvd.c",
      "    if (stride == SECTOR) ok = !fseeko(iso, (off_t)lsn * SECTOR, SEEK_SET) && fread(out, SECTOR, count, iso) == count;\n",
      "    if (stride == SECTOR) ok = !ra_read(iso, lsn, count, out);\n")

# 13) display.c: o vigia do app le o contador de quadros mostrados; a interpolacao nao mistura desenhos com texturas diferentes
patch("port/gs/display.c",
      "static u32 render_frames;               /* pictures shown (GPU window), for the panel */\n",
      "static u32 render_frames;               /* pictures shown (GPU window), for the panel */\n"
      "u32 android_render_frames(void) { return render_frames; }   /* vigia do app Android */\n")
patch("port/gs/display.c",
      "if (da->count != db->count || da->fbp != db->fbp || da->textured != db->textured || (da->tex < -1) != (db->tex < -1))\n            continue;",
      "if (da->count != db->count || da->fbp != db->fbp || da->textured != db->textured || (da->tex < -1) != (db->tex < -1) ||\n"
      "            (da->tex >= 0 && db->tex >= 0 && da->tex != db->tex))\n            continue;")

# 14) display.c: interruptores no jogo (botoes INT / 16:9 / HUD): bits de touch_hud_toggle: 1 HUD, 2 widescreen, 4 interpolacao, 8 vsync
patch("port/gs/display.c",
      "static void touch_hud_poll(void) { if (touch_hud_toggle) { touch_hud_toggle = 0; panel_on = !panel_on; } }\n",
      "static volatile int android_interp_off;\n"
      "static void touch_hud_poll(void) {\n"
      "    int k = __atomic_exchange_n(&touch_hud_toggle, 0, __ATOMIC_ACQ_REL);\n"
      "    if (k & 1) panel_on = !panel_on;\n"
      "    if (k & 2) widescreen_toggle();\n"
      "    if (k & 4) android_interp_off = !android_interp_off;\n"
      "    if (k & 8) gpu_set_vsync(!gpu_vsync());\n"
      "}\n",
      skip_if="static volatile int android_interp_off;")
patch("port/gs/display.c",
      "        float t = interp && fa ? (float)(now - tb) / (float)period : 1.0f;\n",
      "        float t = interp && !android_interp_off && fa ? (float)(now - tb) / (float)period : 1.0f;\n")

# 15) display.c: a interpolacao so mistura vertices que sao o MESMO ponto nos dois quadros (mesma profundidade e mesmas
#     coordenadas de textura). Poligonos recortados nas bordas trocam de vertice entre quadros e viravam buracos
#     (triangulos pretos no topo das colunas).
patch("port/gs/display.c",
      "        for (u32 k = 0; k < db->count && !far; k++)\n"
      "            far = fabsf(vb[k].x - va[k].x) > 80.0f || fabsf(vb[k].y - va[k].y) > 80.0f;\n",
      "        for (u32 k = 0; k < db->count && !far; k++) {\n"
      "            far = fabsf(vb[k].x - va[k].x) > 80.0f || fabsf(vb[k].y - va[k].y) > 80.0f;\n"
      "            if (!far) far = fabsf(vb[k].z - va[k].z) > 0.1f;\n"
      "            if (!far && db->textured) {\n"
      "                float qa = va[k].q != 0.0f ? va[k].q : 1.0f, qb = vb[k].q != 0.0f ? vb[k].q : 1.0f;\n"
      "                float tol = db->fst ? 2.0f : 0.03f;\n"
      "                far = fabsf(vb[k].s / qb - va[k].s / qa) > tol || fabsf(vb[k].t / qb - va[k].t / qa) > tol;\n"
      "            }\n"
      "        }\n")

# 16) cdvd.c: diagnostico das entradas do AFSDATA.AFS lidas (para achar as musicas); display.c: log do botao INT
AFS_BLOCK = r'''/* ---- AFSDATA.AFS (Android): lista as musicas (ADX) que o jogo le e troca por arquivos do usuario ----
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

'''
patch("port/hle/cdvd.c",
      "static pthread_mutex_t iso_lock = PTHREAD_MUTEX_INITIALIZER;",
      AFS_BLOCK + "static pthread_mutex_t iso_lock = PTHREAD_MUTEX_INITIALIZER;",
      skip_if="static void afs_init(void)")
patch("port/hle/cdvd.c",
      "    pthread_mutex_unlock(&iso_lock);\n    clock_gettime(CLOCK_MONOTONIC, &t1_);",
      "    if (ok) { afs_overlay(lsn, count, out); afs_note(lsn, count); }\n    pthread_mutex_unlock(&iso_lock);\n    clock_gettime(CLOCK_MONOTONIC, &t1_);")
patch("port/hle/cdvd.c",
      '    rt_log("cdvd", "disc image %s%s", path, stride == SECTOR ? "" : stride == 2448 ? " (2448-byte sectors)" : " (raw sectors)");\n',
      '    rt_log("cdvd", "disc image %s%s", path, stride == SECTOR ? "" : stride == 2448 ? " (2448-byte sectors)" : " (raw sectors)");\n'
      '    { extern void afs_init_pub(void); afs_init_pub(); }\n')
patch("port/gs/display.c",
      "    if (k & 4) android_interp_off = !android_interp_off;\n",
      '    if (k & 4) { android_interp_off = !android_interp_off; rt_log("display", "interpolacao %s", android_interp_off ? "desligada" : "ligada"); }\n')

# 17) game.c: ISO modificada (ex.: dublagem em portugues): com SSTHEH_ACCEPT_MOD=1 (ou "jp") aceita um executavel diferente
#     do original e usa o codigo recompilado da versao EU (ou JP). Modo experimental: se o CODIGO do executavel foi alterado
#     pelo hack, o resultado pode ser instavel; se so os dados mudaram, funciona.
patch("port/hle/game.c",
      "    if (v < 0) return -1;\n    game_version = (GameVersion)v;\n",
      "    if (v < 0) {\n"
      "        const char *am = getenv(\"SSTHEH_ACCEPT_MOD\");\n"
      "        if (!am || !*am || !strcmp(am, \"0\")) return -1;\n"
      "        v = !strcmp(am, \"jp\") ? GAME_JP : GAME_EU;\n"
      "        rt_log(\"game\", \"ATENCAO: executavel diferente do original (fnv %016llX, %u bytes): usando o codigo recompilado %s (modo experimental)\",\n"
      "               (unsigned long long)h, size, v == GAME_JP ? \"JP\" : \"EU\");\n"
      "    }\n"
      "    game_version = (GameVersion)v;\n")

# 18) game.c: cabecalhos explicitos (getenv/strcmp/printf): o clang do NDK nao aceita declaracao implicita
patch("port/hle/game.c",
      '#include "game.h"\n#include "runtime.h"\n',
      '#include <stdio.h>\n#include <stdlib.h>\n#include <string.h>\n#include "game.h"\n#include "runtime.h"\n')

# 19) terceira versao do jogo: o executavel da ISO modificada (dublagem), ja desempacotado pelo app. Seu codigo traduzido esta em
#     generated-mod/recomp (funcoes MOD_F_..., tabela mod_functab) e seus enderecos sao a terceira coluna do game.h.
MOD_COLUMN = {
    "FN_ALLOC": "0x00100670u",
    "FN_SIGNAL_SEMA": "0x0010F680u",
    "FN_PAD_MANAGER": "0x00138DF0u",
    "FN_SCENE_END": "0x00139AC0u",
    "FN_PAD_PRESSED": "0x0013E100u",
    "FN_IN_DRAW_LIST": "0x00141A90u",
    "FN_MODEL_ATTACH": "0x0014EC90u",
    "FN_RAND": "0x001943E0u",
    "FN_NODE_UPDATE": "0x002A1AB0u",
    "FN_ELEMENT_ATTACH": "0x0030C4C0u",
    "FN_CAROUSEL_AT": "0x0031DB50u",
    "FN_CAROUSEL_NEXT": "0x0031DC30u",
    "RA_BB_EVENTS_LO": "0x00000000u",
    "RA_BB_EVENTS_HI": "0x00000000u",
    "RA_BB_COUNTER": "0x00000000u",
    "RA_MODE_MENU_TEXTS": "0x0017E690u",
    "RA_MODE_MENU_CURSOR": "0x0017E6A0u",
    "RA_MODE_MENU_CHOSEN": "0x0017E2D0u",
    "RA_CSEL_MALLOC": "0x0017B2C0u",
    "RA_CSEL_NEW_ARRAY": "0x0017B2E8u",
    "RA_CSEL_CLOSING": "0x00000000u",
    "D_APP": "0x004FF820u",
    "D_FRAME": "0x004FF984u",
    "D_VIDEO_MODE": "0x004FF9ACu",
    "D_MOVIE_NAMES": "0x004FF440u",
    "D_CHARS0": "0x00418540u",
    "D_CHARS1": "0x00419D40u",
    "D_UNLOCKS": "0x005393B0u",
    "D_MC2_REQUEST": "0x0050B540u",
    "D_MC2_SEMA": "0x0051D904u",
    "D_VU1_MICROCODE": "0x003C6A80u",
    "VT_PLAYER_CTL": "0x004DCE60u",
    "VT_COM_CTL": "0x004DDA30u",
    "COM_DECISION": "0x158u",
    "COM_DECISION_ARGS": "0x164u",
}
import re
def add_mod_column():
    path = "port/hle/game.h"
    s = open(path, encoding="utf-8").read()
    n = 0
    if "GAME_MOD" in s:
        # o workflow grava os ajustes na branch: numa execucao seguinte o game.h ja tem a coluna do mod; so atualiza os valores
        def upd(m):
            nonlocal n
            n += 1
            return m.group(1) + MOD_COLUMN[m.group(2)] + ")"
        s = re.sub(r"(X\((\w+),\s+0x[0-9A-Fa-f]+u,\s+0x[0-9A-Fa-f]+u,\s+)0x[0-9A-Fa-f]+u\)", upd, s)
    else:
        s = s.replace("typedef enum { GAME_EU, GAME_JP, GAME_VERSIONS } GameVersion;", "typedef enum { GAME_EU, GAME_JP, GAME_MOD, GAME_VERSIONS } GameVersion;")
        def col(m):
            nonlocal n
            n += 1
            return m.group(0)[:-1] + ", " + MOD_COLUMN[m.group(1)] + ")"
        s = re.sub(r"X\((\w+),\s+0x[0-9A-Fa-f]+u,\s+0x[0-9A-Fa-f]+u\)", col, s)
        if s.count("#define GAME_INDEX(name, eu, jp) GA_##name,") != 1: sys.exit("ERRO: GAME_INDEX nao encontrado em game.h")
        s = s.replace("#define GAME_INDEX(name, eu, jp) GA_##name,", "#define GAME_INDEX(name, eu, jp, mod) GA_##name,")
    if n != len(MOD_COLUMN): sys.exit(f"ERRO: game.h tem {n} linhas de endereco, esperava {len(MOD_COLUMN)}")
    open(path, "w", encoding="utf-8").write(s)
    print("aplicado:", path)
add_mod_column()
patch("port/hle/game.c",
      "extern const FuncEntry eu_functab[], jp_functab[];",
      "extern const FuncEntry eu_functab[], jp_functab[], mod_functab[];")
patch("port/hle/game.c",
      "extern const int eu_functab_count, jp_functab_count;",
      "extern const int eu_functab_count, jp_functab_count, mod_functab_count;")
patch("port/hle/game.c",
      "#define GAME_EU_VALUE(name, eu, jp) eu,\n#define GAME_JP_VALUE(name, eu, jp) jp,\n    {GAME_ADDRESSES(GAME_EU_VALUE)},\n    {GAME_ADDRESSES(GAME_JP_VALUE)},\n",
      "#define GAME_EU_VALUE(name, eu, jp, mod) eu,\n#define GAME_JP_VALUE(name, eu, jp, mod) jp,\n#define GAME_MOD_VALUE(name, eu, jp, mod) mod,\n"
      "    {GAME_ADDRESSES(GAME_EU_VALUE)},\n    {GAME_ADDRESSES(GAME_JP_VALUE)},\n    {GAME_ADDRESSES(GAME_MOD_VALUE)},\n")
gc = open("port/hle/game.c", encoding="utf-8").read()
if "(modified ISO: dubbing build" in gc:      # ja remendado antes: so troca o hash
    gc = re.sub(r"0x[0-9A-Fa-f]+ull(, \"Saint Seiya: The Hades \(modified ISO: dubbing build)", r"0x03BFEE5906CE6627ull\1", gc)
    open("port/hle/game.c", "w", encoding="utf-8").write(gc)
    print("atualizado: hash do mod em port/hle/game.c")
else:
    patch("port/hle/game.c",
          '    {0x1855DF702BBE6B8Dull, "Saint Seiya: Meiou Hades Juunikyuu-hen (Japan, SLPS-25744)"},\n};',
          '    {0x1855DF702BBE6B8Dull, "Saint Seiya: Meiou Hades Juunikyuu-hen (Japan, SLPS-25744)"},\n'
          '    {0x03BFEE5906CE6627ull, "Saint Seiya: The Hades (modified ISO: dubbing build, unpacked SLES)"},\n};')
patch("port/hle/game.c",
      "    rt_functab = v == GAME_JP ? jp_functab : eu_functab;\n    rt_functab_count = v == GAME_JP ? jp_functab_count : eu_functab_count;\n",
      "    rt_functab = v == GAME_JP ? jp_functab : v == GAME_MOD ? mod_functab : eu_functab;\n"
      "    rt_functab_count = v == GAME_JP ? jp_functab_count : v == GAME_MOD ? mod_functab_count : eu_functab_count;\n")

# 20) modo tolerante (SSTHEH_LENIENT=1; o app liga sozinho para a ISO modificada): leitura/escrita em endereco inexistente e chamada de
#     funcao desconhecida viram um aviso no log (rt_lenient) em vez de derrubar o jogo. A thread de tarefas da ISO modificada recebe um
#     evento com ponteiro invalido; assim o jogo segue e o log mostra a proxima falha de verdade.
patch("port/runtime/runtime.h",
      "_Noreturn void rt_fatal(",
      "int rt_lenient(Ctx *c, const char *what, u32 a, int size);\n_Noreturn void rt_fatal(")
MEM_C = "port/runtime/memory.c"
LENIENT_FN = r'''
/* --- lenient begin --- */
static u32 lw(u32 a) { return a <= 0x02000000u - 4 ? *(u32 *)(rt_ram + a) : 0xDEADBEEFu; }

static void lenient_dump(Ctx *c) {
    u32 sp = RW(29), gp = RW(28);
    rt_log("lenient", "regs s0=%08X s1=%08X s2=%08X t9=%08X a0=%08X v0=%08X sp=%08X gp=%08X", RW(16), RW(17), RW(18), RW(25), RW(4), RW(2), sp, gp);
    rt_log("lenient", "gp-30060=%08X gp-30056=%08X gp-30048=%08X gp-30044=%08X", lw(gp - 30060), lw(gp - 30056), lw(gp - 30048), lw(gp - 30044));
    u32 tt = lw((sp + 0) & ~15u), ev = lw((sp + 16) & ~15u);
    rt_log("lenient", "chamador: this=%08X evento=%08X", tt, ev);
    for (int r = -16; r < 64; r += 16)
        rt_log("lenient", "evento %08X: %08X %08X %08X %08X", ev + r, lw(ev + r), lw(ev + r + 4), lw(ev + r + 8), lw(ev + r + 12));
    for (int r = 0; r < 208; r += 16)
        rt_log("lenient", "this+%d %08X: %08X %08X %08X %08X", r, tt + r, lw(tt + r), lw(tt + r + 4), lw(tt + r + 8), lw(tt + r + 12));
    int shown = 0;
    for (u32 i = 0; i < 0x400 && shown < 40; i += 4) {
        u32 v = lw(sp + i);
        if (v >= 0x100000u && v < 0x3C6A04u && !(v & 3)) { rt_log("lenient", "sp+%04X %08X em %s", i, v, rt_name_of(v - 8)); shown++; }
    }
}

int rt_lenient(Ctx *c, const char *what, u32 a, int size) {
    static int on = -1, n, dumped;
    if (on < 0) on = getenv("SSTHEH_LENIENT") && atoi(getenv("SSTHEH_LENIENT"));
    if (!on) return 0;
    if (n++ < 60) rt_log("lenient", "%s%d %08X (ra=%08X, em %s): tolerado, o jogo segue", what, size * 8, a, RW(31), rt_name_of(RW(31) - 8));
    if (!dumped && what[0] == 'r' && what[1] == 'e') { dumped = 1; lenient_dump(c); }
    return 1;
}
/* --- lenient end --- */
'''.strip("\n").replace("\n"+" "*10, "\n")
with open(MEM_C, encoding="utf-8") as f: mc = f.read()
import re
LENIENT_FN = "\n".join(l[10:] if l.startswith(" " * 10) else l for l in LENIENT_FN.split("\n")) + "\n\n"
if "/* --- lenient begin --- */" in mc:
    mc = re.sub(r"/\* --- lenient begin --- \*/.*?/\* --- lenient end --- \*/\n\n", lambda m: LENIENT_FN, mc, flags=re.S)
elif "int rt_lenient(" in mc:
    mc = re.sub(r"int rt_lenient\(Ctx \*c, const char \*what, u32 a, int size\) \{.*?\n\}\n\n", lambda m: LENIENT_FN, mc, count=1, flags=re.S)
else:
    anchor = "u32 rt_mmio_read(Ctx *c, u32 a, int size) {\n"
    if mc.count(anchor) != 1: sys.exit("ERRO: rt_mmio_read nao encontrado em memory.c")
    mc = mc.replace(anchor, LENIENT_FN + anchor)
with open(MEM_C, "w", encoding="utf-8") as f: f.write(mc)
print("aplicado: rt_lenient em memory.c")
patch("port/runtime/memory.c",
      "    if (!p) rt_fatal(c, \"read%d from unmapped address %08X\", size * 8, a);\n",
      "    if (!p) { if (rt_lenient(c, \"read\", a, size)) return 0; rt_fatal(c, \"read%d from unmapped address %08X\", size * 8, a); }\n")
patch("port/runtime/memory.c",
      "    if (!p) rt_fatal(c, \"write%d to unmapped address %08X\", size * 8, a);\n",
      "    if (!p) { if (rt_lenient(c, \"write\", a, size)) return; rt_fatal(c, \"write%d to unmapped address %08X\", size * 8, a); }\n")
patch("port/runtime/cpu.c",
      "    if (!f) rt_fatal(c, \"call to %08X, which is not a known function (from %s)\", addr, rt_name_of(RW(31) - 8));\n",
      "    if (!f) { if (rt_lenient(c, \"call\", addr, 0)) { SET64(2, 0); return; } rt_fatal(c, \"call to %08X, which is not a known function (from %s)\", addr, rt_name_of(RW(31) - 8)); }\n")

patch("port/kernel/kernel.c",
      '    rt_log("kernel", "thread %d starts at %08X (%s), prio %d", id, t->entry, rt_name_of(t->entry), t->prio);\n',
      '    rt_log("kernel", "thread %d starts at %08X (%s), prio %d, arg=%08X [+0]=%08X [+4]=%08X [+8]=%08X [+52]=%08X", id, t->entry, rt_name_of(t->entry), t->prio,\n'
      '           t->arg, t->arg < 0x01FFFF00u ? rd32(c, t->arg) : 0, t->arg < 0x01FFFF00u ? rd32(c, t->arg + 4) : 0,\n'
      '           t->arg < 0x01FFFF00u ? rd32(c, t->arg + 8) : 0, t->arg < 0x01FFFF00u ? rd32(c, t->arg + 52) : 0);\n')

