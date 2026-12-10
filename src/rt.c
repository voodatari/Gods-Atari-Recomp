/* rt.c - runtime del codigo recompilado: registros, fibra del juego, interrupciones, desplazamientos.
 * El juego corre en una FIBRA (hilo cooperativo): cada rutina recompilada es una funcion C normal y, cuando tiene que ceder el control
 * (BUDGET_CHECK en un salto hacia atras agotado el presupuesto, STOP), llama a yield_to_host(). Las interrupciones se ejecutan
 * como subrutinas en el contexto del anfitrion, entre cesiones, apilando el marco SR/PC igual que el 68000. */
#ifdef __APPLE__
#define _XOPEN_SOURCE 600          /* macOS: getcontext / makecontext / swapcontext solo se declaran con _XOPEN_SOURCE (obsoletas, pero siguen) */
#define _DARWIN_C_SOURCE           /* y sin perder el resto de funciones del sistema */
#endif
#include "cpu.h"
#include "native.h"
#include "machine.h"
#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <ucontext.h>
#endif

uint32_t d0, d1, d2, d3, d4, d5, d6, d7;
uint32_t a0, a1, a2, a3, a4, a5, a6, a7;
uint8_t  fx, fn, fz, fv, fc;
uint32_t sr_sys, other_sp, ret_addr;
int32_t  cpu_budget;
int      cpu_speed = 1;                                /* multiplicador de CPU del programa principal (1 = velocidad del ST) */
int native_replay;
uint32_t resume_pc;
uint32_t prog_epoch;

uint32_t get_sr(void) { return sr_sys | get_ccr(); }

/* pila C que se abandona al saltar a otra direccion: ver cpu_jump() */
#include <setjmp.h>
#ifdef __APPLE__
#define setjmp _setjmp             /* macOS: setjmp / longjmp guardan y restauran la mascara de senales (una llamada al sistema cada vez) */
#define longjmp _longjmp
#endif
static jmp_buf fib_jb;
static uint32_t fib_pc;

/* ------------------------------------------------------------------------------------------------
 * Vigilancia de escrituras: GODS_WATCHWRITE=lo-hi -> avisa (con los ultimos PC, si hay ITRACE) de
 * toda escritura que caiga en el rango. Util para localizar quien machaca una zona de memoria.
 * ---------------------------------------------------------------------------------------------- */
uint32_t wr_watch_lo, wr_watch_hi;
static long wr_watch_from;
#define NRPC 8192
static uint32_t nr_pc[NRPC]; static int nr_pci;
int scene_hud_write(uint32_t a, int n);
/* prueba: GODS_WRMAP=fichero -> mapa de escrituras (rutina mas reciente, pagina de 256 bytes) de toda la RAM, para comparar la geometria original con la ampliada */
#define WM_N (1 << 20)
extern uint32_t fn_ring[64]; extern int fn_ri;
static uint64_t *wm_k; static uint32_t *wm_c; static int wm_on = -1;
static void wm_dump(void) { FILE *f = fopen(getenv("GODS_WRMAP"), "w"); if (!f) return; for (uint32_t i = 0; i < WM_N; i++) if (wm_k[i]) fprintf(f, "%06X %04X %u%c", (unsigned)(wm_k[i] >> 16), (unsigned)(wm_k[i] & 0xFFFF), wm_c[i], 10); fclose(f); }
static void wm_hit(uint32_t a)
{
    if ((long)frame_count < wr_watch_from) return;
    uint64_t k = ((uint64_t)(fn_ring[(fn_ri - 1) & 63] & 0xFFFFFF) << 16) | ((a >> 8) & 0xFFFF) | (1ull << 62);
    uint32_t h = (uint32_t)((k * 0x9E3779B97F4A7C15ull) >> 44) & (WM_N - 1);
    while (wm_k[h] && wm_k[h] != k) h = (h + 1) & (WM_N - 1);
    wm_k[h] = k; wm_c[h]++;
}
void wr_watch_hit(uint32_t a, int n)
{
    if (scene_hud_write(a, n)) return;
    if (wm_on > 0) { wm_hit(a); return; }
    if ((long)frame_count < wr_watch_from) return;
    static int hits, maxhits = -1; static uint32_t skip = 0xFFFFFFFFu;
    if (maxhits < 0) { maxhits = getenv("GODS_WATCHWRITE_N") ? atoi(getenv("GODS_WATCHWRITE_N")) : 1; if (getenv("GODS_WATCHWRITE_NOT")) skip = (uint32_t)strtoul(getenv("GODS_WATCHWRITE_NOT"), NULL, 16); }
    if (skip != 0xFFFFFFFFu && (fn_ring[(fn_ri - 1) & 63] == skip || fn_ring[(fn_ri - 2) & 63] == skip)) return;
    if (hits++ >= maxhits) return;
    fprintf(stderr, "[f%llu] ESCRITURA %06X (%d bytes) val=%08X a7=%06X%c",
            (unsigned long long)frame_count, a, n,
            n == 1 ? rd8(a) : n == 2 ? rd16(a) : rd32(a), a7, 10);
#ifdef _WIN32
    {
        static uintptr_t base;
        if (!base) base = (uintptr_t)GetModuleHandleA(NULL);
        void *stk[20];
        USHORT nf = CaptureStackBackTrace(0, 20, stk, NULL);
        fprintf(stderr, "  pila C:");
        for (int i = 0; i < (int)nf; i++) fprintf(stderr, " %llX", (unsigned long long)((uintptr_t)stk[i] - base));
        fprintf(stderr, "%c", 10);
    }
#endif
    fprintf(stderr, "  d0=%08X d1=%08X d2=%08X a0=%06X a1=%06X a2=%06X a3=%06X sr=%04X%c",
            d0, d1, d2, a0, a1, a2, a3, (unsigned)get_sr(), 10);
    fprintf(stderr, "  dst:"); for (int i = -8; i < 16; i++) fprintf(stderr, " %02X", rd8(a + (uint32_t)i));
    fprintf(stderr, "%c  src:", 10); for (int i = 0; i < 24; i++) fprintf(stderr, " %02X", rd8(a0 + (uint32_t)i));
    fprintf(stderr, "%c  rutinas:", 10);
    for (int i = 1; i <= 24; i++) fprintf(stderr, " %06X", fn_ring[(fn_ri - i) & 63]);
    fprintf(stderr, "%c", 10);
#ifdef ITRACE
    fprintf(stderr, "  desde (mas reciente primero):");
    for (int i = 1; i <= 400; i++) fprintf(stderr, "%s%06X", (i % 12) ? " " : "\n   ", nr_pc[(nr_pci - i) & (NRPC - 1)]);
    fprintf(stderr, "%c", 10);
#endif
}
static void wr_watch_init(void)
{
    static int done;
    if (done) return;
    done = 1;
    const char *p = getenv("GODS_WATCHWRITE");
    if (p) sscanf(p, "%x-%x", &wr_watch_lo, &wr_watch_hi);
    if (getenv("GODS_WRMAP")) { wm_on = 1; wm_k = (uint64_t *)calloc(WM_N, 8); wm_c = (uint32_t *)calloc(WM_N, 4); wr_watch_lo = 0x100; wr_watch_hi = 0x7FFFF; atexit(wm_dump); }
    const char *q = getenv("GODS_WATCHWRITE_FROM");
    if (q) wr_watch_from = atol(q);
}

void set_sr(uint32_t v)
{
    v &= 0xFFFF;
    if ((v ^ sr_sys) & 0x2000) { uint32_t t = a7; a7 = other_sp; other_sp = t; }      /* supervisor <-> usuario: cambia de pila */
    sr_sys = v & 0xFF00; set_ccr(v);
}

uint32_t shift_op(int type, int left, uint32_t v, uint32_t cnt, int bits)
{
    uint64_t m = (bits == 32) ? 0xFFFFFFFFull : ((1ull << bits) - 1), msb = 1ull << (bits - 1), x = v & m, r;
    uint32_t c = 0, vv = 0;
    if (cnt == 0) { r = x; c = (type == 2) ? fx : 0; }
    else if (type == 0) {                                                        /* AS */
        if (left) {
            if (cnt >= (uint32_t)bits) { r = 0; c = (cnt == (uint32_t)bits) ? (x & 1) : 0; vv = (x != 0); }
            else { r = (x << cnt) & m; c = (x >> (bits - cnt)) & 1; uint64_t top = x >> (bits - 1 - cnt), all = (1ull << (cnt + 1)) - 1; vv = !(top == 0 || top == all); }
        } else {
            int64_t sx = (x & msb) ? (int64_t)(x | ~m) : (int64_t)x;
            if (cnt >= (uint32_t)bits) { r = (x & msb) ? m : 0; c = (x & msb) ? 1 : 0; }
            else { r = (uint64_t)(sx >> cnt) & m; c = (x >> (cnt - 1)) & 1; }
        }
        fx = c;
    } else if (type == 1) {                                                      /* LS */
        if (left) { if (cnt > (uint32_t)bits) { r = 0; c = 0; } else { r = (cnt == (uint32_t)bits) ? 0 : ((x << cnt) & m); c = (x >> (bits - cnt)) & 1; } }
        else { if (cnt > (uint32_t)bits) { r = 0; c = 0; } else { r = (cnt == (uint32_t)bits) ? 0 : (x >> cnt); c = (x >> (cnt - 1)) & 1; } }
        fx = c;
    } else if (type == 3) {                                                      /* RO */
        uint32_t k = cnt % bits;
        if (left) { r = k ? (((x << k) | (x >> (bits - k))) & m) : x; c = r & 1; }
        else { r = k ? (((x >> k) | (x << (bits - k))) & m) : x; c = (r & msb) ? 1 : 0; }
    } else {                                                                     /* ROX */
        uint64_t w = x | ((uint64_t)fx << bits); uint32_t n = bits + 1, k = cnt % n; uint64_t M = (1ull << n) - 1;
        if (left) w = k ? (((w << k) | (w >> (n - k))) & M) : w; else w = k ? (((w >> k) | (w << (n - k))) & M) : w;
        r = w & m; c = (uint32_t)((w >> bits) & 1); fx = c;
    }
    fn = (r & msb) ? 1 : 0; fz = (r == 0); fv = vv; fc = c;
    return (uint32_t)r;
}

uint32_t bcd_add(uint32_t s, uint32_t d)
{
    uint32_t res = (s & 0xF) + (d & 0xF) + fx;
    if (res > 9) res += 6;
    res += (s & 0xF0) + (d & 0xF0);
    fx = fc = (res > 0x99);
    if (fc) res -= 0xA0;
    res &= 0xFF; fn = !!(res & 0x80); if (res) fz = 0;
    return res;
}

uint32_t bcd_sub(uint32_t s, uint32_t d)
{
    uint32_t res = (d & 0xF) - (s & 0xF) - fx;
    if (res > 9 && (res & 0x80000000u) == 0) res -= 6; else if (res & 0x80000000u) res -= 6;
    res += (d & 0xF0) - (s & 0xF0);
    fx = fc = (res > 0x99);
    if (fc) res += 0xA0;
    res &= 0xFF; fn = !!(res & 0x80); if (res) fz = 0;
    return res;
}

/* ------------------------------------------------------------------------------------------ fibra */
#ifdef _WIN32
static LPVOID host_fiber, game_fiber;
#else
#define GAME_STACK_SIZE (16u << 20)                     /* la pila de la fibra del juego (como en Dogs of War) */
static ucontext_t host_context, game_context;
static uint8_t *game_stack;
#endif
static int in_game;
int in_game_ctx(void) { return in_game; }
static uint32_t start_pc;
static dispatch_fn dispatch;
static volatile int dead;
uint32_t fn_ring[64]; int fn_ri;

void native_set_dispatch(dispatch_fn f) { dispatch = f; }

void yield_to_host(int rc)
{
    (void)rc;
    if (!in_game) return;                            /* en una interrupcion no se cede */
#ifdef _WIN32
    SwitchToFiber(host_fiber);
#else
    swapcontext(&game_context, &host_context);
#endif
}

uint32_t fn_ring[64]; int fn_ri;
void call_dynamic(uint32_t pc)
{
    pc &= 0xFFFFFFu;
    { static long dl = -2; if (dl == -2) { const char *e = getenv("GODS_DYNLOG"); dl = e ? atol(e) : -1; } if (dl >= 0 && (long)frame_count >= dl) fprintf(stderr, "[f%llu] DYN %06X a7=%06X ret=%06X%c", (unsigned long long)frame_count, pc, a7, ret_addr, 10); }
    if (!dispatch || !dispatch(pc)) host_miss(pc);
}

void rte_return(void)
{
    uint32_t sr = rd16(a7); ret_addr = rd32(a7 + 2); a7 += 6; set_sr(sr);
}

#ifdef _WIN32
static VOID CALLBACK game_entry(LPVOID p)
{
    (void)p;
#else
static void game_entry(void)
{
#endif
    static long toplog_from = -2;
    uint32_t pc = start_pc;
    for (;;) {
        if (toplog_from == -2) { const char *e = getenv("GODS_TOPLOG_FROM"); toplog_from = e ? atol(e) : -1; }
        if (toplog_from >= 0 && (long)frame_count >= toplog_from)
            fprintf(stderr, "[f%llu] TOP %06X a7=%06X sr=%04X%c", (unsigned long long)frame_count, pc, a7, (unsigned)get_sr(), 10);
        if (setjmp(fib_jb)) pc = fib_pc;             /* cpu_jump(): el 68000 cambio de PC, se descarta la pila C */
        call_dynamic(pc);                            /* vuelve cuando la rutina ejecuta RTS */
        pc = ret_addr & 0xFFFFFF;
    }
}

/* Salto "duro": cuando el codigo recompilado hace un RTS/JMP a una direccion que no es el retorno compilado, la pila C ya no
 * vale. Se vuelve al bucle de la fibra con el PC nuevo y se sigue alli (el estado del 68000 esta en RAM y en los globales). */
void cpu_jump(uint32_t pc)
{
    fib_pc = pc & 0xFFFFFF;
    longjmp(fib_jb, 1);
}

void native_start(uint32_t pc)
{
    start_pc = pc;
    wr_watch_init();
#ifdef _WIN32
    if (!host_fiber) host_fiber = IsThreadAFiber() ? GetCurrentFiber() : ConvertThreadToFiber(0);
    if (game_fiber) DeleteFiber(game_fiber);
    game_fiber = CreateFiber(8u << 20, game_entry, 0);
#else
    if (!game_stack) game_stack = (uint8_t *)malloc(GAME_STACK_SIZE);
    if (!game_stack || getcontext(&game_context) != 0) { fprintf(stderr, "no se pudo crear la corrutina del juego%c", 10); exit(1); }
    game_context.uc_stack.ss_sp = game_stack;            /* native_start solo se llama desde el anfitrion: la pila anterior se puede reutilizar */
    game_context.uc_stack.ss_size = GAME_STACK_SIZE;
    game_context.uc_stack.ss_flags = 0;
    game_context.uc_link = &host_context;
    makecontext(&game_context, game_entry, 0);
#endif
}

void native_run(int32_t budget)
{
    cpu_budget = budget + (cpu_budget < 0 ? cpu_budget : 0);          /* el exceso de la linea anterior se descuenta */
    in_game = 1;
#ifdef _WIN32
    SwitchToFiber(game_fiber);
#else
    swapcontext(&host_context, &game_context);
#endif
    in_game = 0;
}

int native_irq_mask(void) { return (sr_sys >> 8) & 7; }

/* Ejecuta una rutina de interrupcion como subrutina (el RTE final saca el marco y restaura el SR). */
void native_irq(uint32_t handler, int level)
{
    static int tr = -1; if (tr < 0) tr = getenv("GODS_IRQTRACE") != NULL;
    if (tr) fprintf(stderr, "[f%llu] IRQ nivel %d -> %06X%c", (unsigned long long)frame_count, level, handler, 10);
    uint32_t sr = get_sr();
    uint32_t nsr = ((sr | 0x2000) & ~0x8000u & ~0x0700u) | ((uint32_t)level << 8);
    if (!(sr & 0x2000)) { uint32_t t = a7; a7 = other_sp; other_sp = t; }
    sr_sys = nsr & 0xFF00;
    a7 -= 6; wr16(a7, sr); wr32(a7 + 2, 0xDEAD00);
    cpu_budget -= 44;                                                  /* proceso de excepcion del 68000 */
    int was = in_game; in_game = 0;
    /* Un gestor puede ENCADENAR al anterior con "move.l viejo,-(a7); rts" (sin sacar el marco de excepcion): el RTS pone
     * en ret_addr la direccion del gestor anterior y el marco sigue en la pila, asi que hay que ejecutarlo tambien.
     * Cuando el gestor acaba con RTE, ret_addr queda en el centinela y el marco ya esta consumido. */
    uint32_t h = handler;
    for (int guard = 0; guard < 16; guard++) {
        call_dynamic(h);
        uint32_t next = ret_addr & 0xFFFFFF;
        if (next == 0xDEAD00u || next == 0) break;
        h = next;
    }
    in_game = was;
}

void rt_dump_ring(void)
{
#ifdef FNTRACE
    fprintf(stderr, "ultimas rutinas:"); for (int i = 31; i >= 0; i--) fprintf(stderr, " %06X", fn_ring[(fn_ri - 1 - i) & 63]); fprintf(stderr, "%c", 10);
#endif
}

/* traza puntual de una rutina: GODS_FNLOG=direccion:veces imprime los registros en cada entrada */
void fn_log(uint32_t pc)
{
#ifdef FNTRACE
    static int init; static uint32_t addr; static long left;
    if (!init) { const char *e = getenv("GODS_FNLOG"); init = 1; if (e) sscanf(e, "%x:%ld", &addr, &left); }
    { static long allfrom = -2; static long allleft = 0;
      if (allfrom == -2) { const char *e = getenv("GODS_FNALL_FROM"); allfrom = e ? atol(e) : -1; if (e) allleft = getenv("GODS_FNALL_N") ? atol(getenv("GODS_FNALL_N")) : 300; }
      if (allfrom >= 0 && (long)frame_count >= allfrom && allleft-- > 0)
          fprintf(stderr, "[f%llu] ENTRA %06X a7=%06X sr=%04X a0=%06X a1=%06X d0=%08X ret=%06X res=%06X%c",
                  (unsigned long long)frame_count, pc, a7, (unsigned)get_sr(), a0, a1, d0, ret_addr, resume_pc, 10); }
    { static int fdi; static unsigned fda[4]; static long fdf; static char fdp[4][400]; static int fdn, fdone[4];          /* prueba: GODS_FNDUMP=dir:fotograma:fichero,... vuelca RAM + registros al entrar en esa rutina */
      if (!fdi) { fdi = 1; const char *e = getenv("GODS_FNDUMP"); while (e && *e && fdn < 4) { if (sscanf(e, "%x:%ld:%399[^,]", &fda[fdn], &fdf, fdp[fdn]) == 3) fdn++; e = strchr(e, ','); if (e) e++; } }
      for (int i = 0; i < fdn; i++) if (!fdone[i] && pc == fda[i] && (long)frame_count >= fdf && a5 == 0x44694u) { FILE *f = fopen(fdp[i], "wb"); if (f) { uint32_t r[17] = { d0, d1, d2, d3, d4, d5, d6, d7, a0, a1, a2, a3, a4, a5, a6, a7, get_sr() }; fwrite(r, 4, 17, f); fwrite(ram, 1, 0x400000, f); fclose(f); } fdone[i] = 1; } }
    if (!addr || pc != addr || left-- <= 0) return;
    if (getenv("GODS_HOOKFROM") && (long)frame_count < atol(getenv("GODS_HOOKFROM"))) return;
    printf("%06X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X%c", pc, d0, d1, d2, d3, d4, d5, d6, d7, a0, a1, a2, a3, a4, a5, a6, rd32(a7), 10);
#else
    (void)pc;
#endif
}

void host_smc_bad(uint32_t pc, uint32_t op) { fprintf(stderr, "codigo automodificable con una instruccion inesperada en %06X: %04X (a7=%06X)%c", pc, op, a7, 10); fflush(stderr); exit(4); }
void host_illegal(uint32_t pc) { fprintf(stderr, "codigo no valido en %06X (a7=%06X)\n", pc, a7); fflush(stderr); exit(3); }
void host_miss(uint32_t pc)
{
#ifdef ITRACE
    fprintf(stderr, "  ultimos PC:"); for (int i = 160; i >= 1; i--) fprintf(stderr, " %06X", nr_pc[(nr_pci - i) & (NRPC - 1)]); fprintf(stderr, "%c", 10);
#endif
    fprintf(stderr, "salto a codigo no recompilado: %06X (a7=%06X ret=%06X)\n", pc, a7, rd32(a7));
    fprintf(stderr, "  d0=%08X d1=%08X d2=%08X a0=%06X a1=%06X a3=%06X a4=%06X a5=%06X a6=%06X fotograma %llu\n", d0, d1, d2, a0, a1, a3, a4, a5, a6, (unsigned long long)frame_count);
    { char ep[900] = "gods_error.txt";
      { extern const char *user_dir(void); snprintf(ep, sizeof ep, "%s/gods_error.txt", user_dir()); }          /* en la carpeta del usuario (la AppImage es de solo lectura; con RecompLauncher, su {data}) */
      FILE *lf = fopen(ep, "a"); if (lf) { fprintf(lf, "fotograma %llu: salto a codigo no recompilado %06X (a7=%06X ret=%06X)\n", (unsigned long long)frame_count, pc, a7, rd32(a7)); fclose(lf); } }
#ifdef FNTRACE
    fprintf(stderr, "ultimas rutinas:"); for (int i = 31; i >= 0; i--) fprintf(stderr, " %06X", fn_ring[(fn_ri - 1 - i) & 63]); fprintf(stderr, "\n");
#endif
#ifdef ITRACE
    fprintf(stderr, "ultimos PC:"); for (int i = 47; i >= 1; i--) fprintf(stderr, " %06X", nr_pc[(nr_pci - i) & (NRPC - 1)]); fprintf(stderr, "\n");
#endif
    fflush(stderr); exit(4);
}
void host_sr_changed(void) {}

void call_unwind(uint32_t expect, uint32_t got)
{
    static int on = -1, jump = 0;
    if (on < 0) { on = getenv("GODS_UNWIND") != NULL; jump = getenv("GODS_JUMPUNWIND") != NULL; }
    if (on) fprintf(stderr, "[f%llu] desenrolla: esperaba %06X, RTS dio %06X (a7=%06X)%c",
                    (unsigned long long)frame_count, expect, got & 0xFFFFFF, a7, 10);
    if (jump) cpu_jump(got);       /* prueba: tratar el destino del RTS como PC nuevo */
}
void cpu_trap_zerodiv(void) { fprintf(stderr, "division por cero\n"); exit(5); }
void cpu_trap_chk(void) { fprintf(stderr, "CHK\n"); exit(5); }
void cpu_trap_v(void) { fprintf(stderr, "TRAPV\n"); exit(5); }

#ifdef ITRACE
static FILE *itf; static long itn, itmax = -1;
static struct { long n; int level; uint32_t handler; } ev[4096]; static int ev_n, ev_cnt;
#endif
void rt_dump_pcs(void)
{
#ifdef ITRACE
    fprintf(stderr, "ultimos PC:"); for (int i = 31; i >= 0; i--) fprintf(stderr, " %06X", nr_pc[(nr_pci - 1 - i) & (NRPC - 1)]); fprintf(stderr, "%c", 10);
#else
    fprintf(stderr, "ultimos PC: (compilar con ITRACE)%c", 10);
#endif
}
#ifdef ITRACE
void itrace(uint32_t pc, int c)
{
    cpu_budget -= c;
    if (cpu_budget < 0) { yield_to_host(RC_BUDGET); }
    nr_pc[nr_pci++ & (NRPC - 1)] = pc;
    { static long tp = -2; static int hit; if (tp == -2) { const char *e = getenv("GODS_PCTRAP"); tp = e ? strtol(e, NULL, 16) : -1; }
      if (tp >= 0 && (long)pc == tp && !hit && (long)frame_count > 100) { hit = 1; fprintf(stderr, "PCTRAP %06X a7=%06X:", pc, a7); for (int i = 40; i >= 1; i--) fprintf(stderr, " %06X", nr_pc[(nr_pci - 1 - i) & (NRPC - 1)]); fprintf(stderr, "%c", 10); rt_dump_ring(); } }
    { static int wi; static uint32_t wp; static long wl;
      if (!wi) { wi = 1; const char *e = getenv("GODS_WATCHPC"); if (e) sscanf(e, "%x:%ld", &wp, &wl); }
      if (wp && pc == wp && wl-- > 0) {
          fprintf(stderr, "[f%llu] ojo %06X SR=%04X d0=%08X d1=%08X a0=%06X a2=%06X a7=%06X%c",
                  (unsigned long long)frame_count, pc, (unsigned)get_sr(), d0, d1, a0, a2, a7, 10);
          fprintf(stderr, "  regs d0=%08X d1=%08X d2=%08X d3=%08X d4=%08X d5=%08X d6=%08X d7=%08X%c",
                  d0, d1, d2, d3, d4, d5, d6, d7, 10);
          fprintf(stderr, "  regs a0=%06X a1=%06X a2=%06X a3=%06X a4=%06X a5=%06X a6=%06X%c",
                  a0, a1, a2, a3, a4, a5, a6, 10);
          fprintf(stderr, "  antes:");
          for (int i = 41; i >= 1; i--) fprintf(stderr, " %06X", nr_pc[(nr_pci - 1 - i) & (NRPC - 1)]);
          fprintf(stderr, "%c", 10); } }
    if (itmax < 0) {
        const char *q = getenv("GODS_IRQLOG");
        if (q) { FILE *f = fopen(q, "r"); long n; int l; unsigned h; native_replay = 1;
                 while (f && ev_cnt < 4096 && fscanf(f, "%ld %d %u", &n, &l, &h) == 3) { ev[ev_cnt].n = n; ev[ev_cnt].level = l; ev[ev_cnt].handler = h; ev_cnt++; } if (f) fclose(f); }
        const char *p = getenv("GODS_ITRACE"), *m = getenv("GODS_ITMAX");
        itmax = (p && m) ? atol(m) : 0;
        if (p) itf = fopen(p, "wb");
        if (!itf) itmax = 0;
    }
    while (ev_n < ev_cnt && ev[ev_n].n == itn) { int k = ev_n++; native_irq(ev[k].handler, ev[k].level); }
    if (itn >= itmax) { if (itf && itn == itmax) { fclose(itf); itf = NULL; itn++; puts("traza completa"); exit(0); } return; }
    uint32_t r[17] = { pc, d0, d1, d2, d3, d4, d5, d6, d7, a0, a1, a2, a3, a4, a5, a6, a7 };
    fwrite(r, 4, 17, itf); itn++;
}
#endif
