/* Gods STe - port nativo: maquina Atari STE
 *   CPU: Musashi (68000).  Memoria: 4 MB de RAM + E/S del STE ($FF8000-$FFFFFF).
 *   E/S emuladas: MFP 68901 (timers A-D, interrupciones), ACIA de teclado con IKBD (teclas y joystick),
 *   registros de video (base, sincronia, paleta) con renderizado por linea (los efectos de Timer B funcionan),
 *   YM2149 (solo registros, para el audio). */
#include "machine.h"
#ifdef NATIVE
#include "cpu.h"
#include "native.h"
#define M68K_INT_ACK_AUTOVECTOR 0xffffffff
#else
#include "../m68k/m68k.h"
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint8_t  ram[RAMSIZE];
uint32_t framebuf[SCR_W * SCR_H];
uint64_t frame_count;

/* ------------------------------------------------------------------------------------------ */
/* ganchos por PC (solo en el nucleo Musashi)                                                  */
/* ------------------------------------------------------------------------------------------ */
#define MAXHOOKS 128
static struct { uint32_t pc; pc_hook_fn fn; } hooks[MAXHOOKS];
static int nhooks;
static uint8_t hookbits[RAMSIZE / 16];

void machine_add_pc_hook(uint32_t pc, pc_hook_fn fn)
{
    if (nhooks < MAXHOOKS && pc < RAMSIZE) {
        hooks[nhooks].pc = pc; hooks[nhooks].fn = fn; nhooks++;
        hookbits[pc >> 4] |= 1u << ((pc >> 1) & 7);
    }
}

static uint32_t pc_ring[32]; static int pc_ri; static int pc_stop_at = -1, pc_stop_n = -1, pc_stop_cnt;
#ifndef NATIVE
static FILE *itf; static long itn, itmax = -1;
static void itrace_m(unsigned int pc)
{
    if (itmax < 0) {
        const char *p = getenv("GODS_ITRACE"), *m = getenv("GODS_ITMAX");
        itmax = (p && m) ? atol(m) : 0;
        if (p) itf = fopen(p, "wb");
        if (!itf) itmax = 0;
    }
    if (itn >= itmax) { if (itf && itn == itmax) { fclose(itf); itf = NULL; itn++; puts("traza completa"); exit(0); } return; }
    uint32_t r[17] = { pc };
    for (int i = 0; i < 8; i++) r[1 + i] = m68k_get_reg(NULL, M68K_REG_D0 + i);
    for (int i = 0; i < 8; i++) r[9 + i] = m68k_get_reg(NULL, M68K_REG_A0 + i);
    fwrite(r, 4, 17, itf); itn++;
}

#endif
#ifndef NATIVE
#define EDGE_N (1u << 20)
static uint64_t edges[EDGE_N]; static uint32_t prev_pc = 0xFFFFFFFFu;
static void edge_add(uint32_t from, uint32_t to)
{
    uint64_t k = ((uint64_t)from << 32) | to | (1ull << 63);
    uint32_t h = (uint32_t)((k * 0x9E3779B97F4A7C15ull) >> 44) & (EDGE_N - 1);
    while (edges[h] && edges[h] != k) h = (h + 1) & (EDGE_N - 1);
    edges[h] = k;
}
static uint8_t covbits[RAMSIZE / 16]; static int cov_on = -1;
static void cov_dump(void)
{
    const char *p = getenv("GODS_COV");
    FILE *f = p ? fopen(p, "a") : NULL;
    const char *ep = getenv("GODS_EDGES");
    if (ep) { FILE *ef = fopen(ep, "a"); if (ef) { for (uint32_t i = 0; i < EDGE_N; i++) if (edges[i]) fprintf(ef, "%x %x%c", (uint32_t)((edges[i] >> 32) & 0x7FFFFFFFu), (uint32_t)edges[i], 10); fclose(ef); } }
    if (!f) return;
    for (uint32_t a = 0; a < RAMSIZE; a += 2) if (covbits[a >> 4] & (1u << ((a >> 1) & 7))) fprintf(f, "%x%c", a, 10);
    fclose(f);
}
#endif
#ifndef NATIVE
void machine_cov_reset(void) { memset(covbits, 0, sizeof covbits); }
#endif
void host_instruction_hook(unsigned int pc)
{
#ifndef NATIVE
    itrace_m(pc);
    if (cov_on < 0) { cov_on = getenv("GODS_COV") != NULL; if (cov_on) atexit(cov_dump); }
    if (cov_on && pc < RAMSIZE) {
        covbits[pc >> 4] |= 1u << ((pc >> 1) & 7);
        if (prev_pc != 0xFFFFFFFFu && (pc < prev_pc + 2 || pc > prev_pc + 10)) edge_add(prev_pc, pc);
        prev_pc = pc;
    }
#endif
    pc_ring[pc_ri++ & 31] = pc;
#ifndef NATIVE
    if ((int)pc == pc_stop_at && (pc_stop_n < 0 || ++pc_stop_cnt == pc_stop_n)) { printf("[f%llu] trampa en %06X; ultimos PC:", (unsigned long long)frame_count, pc); for (int i = 31; i >= 0; i--) printf(" %06X", pc_ring[(pc_ri - 1 - i) & 31]); printf("\n"); pc_stop_at = -1;
        for (int r = 0; r < 8; r++) printf("D%d=%08X A%d=%08X ", r, (unsigned)m68k_get_reg(NULL, M68K_REG_D0 + r), r, (unsigned)m68k_get_reg(NULL, M68K_REG_A0 + r));
        printf("SR=%04X USP=%08X ISP=%08X%c", (unsigned)m68k_get_reg(NULL, M68K_REG_SR), (unsigned)m68k_get_reg(NULL, M68K_REG_USP), (unsigned)m68k_get_reg(NULL, M68K_REG_ISP), 10);
        { const char *dp = getenv("GODS_DUMP"); if (dp) { FILE *df = fopen(dp, "wb"); if (df) { fwrite(ram, 1, RAMSIZE, df); fclose(df); } } } }
#endif
    if (pc < RAMSIZE && (hookbits[pc >> 4] & (1u << ((pc >> 1) & 7)))) {
        for (int i = 0; i < nhooks; i++)
            if (hooks[i].pc == pc) hooks[i].fn(pc);
    }
}

/* ------------------------------------------------------------------------------------------ */
/* video                                                                                       */
/* ------------------------------------------------------------------------------------------ */
static struct {
    uint8_t  base_hi, base_mid, base_lo, sync, res, linewid, hscroll;
    uint16_t pal[16];
    uint32_t latched;          /* direccion del fotograma en curso */
} vid = { .sync = 0xFC };

static uint32_t vid_base(void) { return ((uint32_t)vid.base_hi << 16) | ((uint32_t)vid.base_mid << 8) | vid.base_lo; }
int machine_hz60(void) { return !(vid.sync & 2); }
/* Frecuencia de video forzada (0 = la que pida el juego, 50 = PAL, 60 = NTSC): a 60 Hz el paso de logica (3 VBL) son 20 por segundo exactos, sin el juder de 50/3 */
int machine_video_force = 0;
#ifdef NATIVE
int host_in_engine(void);
#else
static int host_in_engine(void) { return 1; }
#endif
/* La frecuencia forzada solo vale para el motor del juego: la introduccion (musica y animaciones sincronizadas a 50 Hz) siempre va a la del juego */
static uint8_t sync_apply(uint8_t v)
{
    if (!host_in_engine()) return v;
    if (machine_video_force == 60) return v & (uint8_t)~2;
    if (machine_video_force == 50) return v | 2;
    return v;
}
void machine_set_video_hz(int hz) { machine_video_force = hz == 60 ? 60 : hz == 50 ? 50 : 0; vid.sync = sync_apply(vid.sync); }

static uint32_t pal_rgb(uint16_t w)
{
    uint32_t r = ((w >> 7) & 0xE) | ((w >> 11) & 1);
    uint32_t g = ((w >> 3) & 0xE) | ((w >> 7) & 1);
    uint32_t b = ((w << 1) & 0xE) | ((w >> 3) & 1);
    return 0xFF000000u | ((r * 17) << 16) | ((g * 17) << 8) | (b * 17);
}

#ifdef NATIVE
int host_blank_video(uint32_t base);
void host_palette_written(void);
#else
static int host_blank_video(uint32_t base) { (void)base; return 0; }
static void host_palette_written(void) { }
#endif
/* El fotograma se guarda como indices de color de 4 bits + la paleta de cada linea, y se convierte a RGB al final (machine_resolve_frame): asi se
 * puede cambiar la profundidad de los degradados de fondo, que el juego hace cambiando la paleta linea a linea con el Timer B. */
static uint8_t line_idx[SCR_H][SCR_W];
static uint16_t line_pal[SCR_H][16];
int machine_end_ticker;          /* rotulo del cuadro final: ver hostfns.c (host_end_ticker) */
static uint8_t line_blank[SCR_H];
int machine_palette_mode = 0;                                /* 0 = 4096 colores (STE / Amiga, como el original), 1 = 512 (ST), 2 = 24 bits (degradados suaves) */

/* diagnostico: cambios de paleta entre lineas consecutivas del ultimo fotograma (el raster de colores) */
int machine_pal_transitions(void);
static void render_line(int d)
{
    uint32_t src = vid.latched + (uint32_t)d * (160 + vid.linewid * 2);
    memcpy(line_pal[d], vid.pal, sizeof line_pal[d]);
    if (src + 160 > RAMSIZE || host_blank_video(vid.latched)) { line_blank[d] = 1; return; }
    line_blank[d] = 0;
    uint8_t *out = line_idx[d];
    for (int g = 0; g < 20; g++) {
        const uint8_t *p = &ram[src + g * 8];
        uint32_t w0 = (p[0] << 8) | p[1], w1 = (p[2] << 8) | p[3], w2 = (p[4] << 8) | p[5], w3 = (p[6] << 8) | p[7];
        for (int i = 0; i < 16; i++) {
            int s = 15 - i;
            out[g * 16 + i] = (uint8_t)(((w0 >> s) & 1) | (((w1 >> s) & 1) << 1) | (((w2 >> s) & 1) << 2) | (((w3 >> s) & 1) << 3));
        }
    }
}

/* paleta del ST: 3 bits por componente (los bits bajos de cada nibble no existen) */
static uint32_t pal_rgb_st(uint16_t w)
{
    uint32_t r = (w >> 8) & 7, g = (w >> 4) & 7, b = w & 7;
    return 0xFF000000u | (((r * 255 + 3) / 7) << 16) | (((g * 255 + 3) / 7) << 8) | ((b * 255 + 3) / 7);
}

const uint32_t *machine_rgb_plane;
const uint16_t (*machine_pal_override)[16];
double machine_pal_gain = 1.0;          /* brillo del fundido propio del presentador ampliado (scene.c pal_scale): multiplica los colores ya calculados (fundido filtrado incluido) de la imagen que se presenta */
const void *machine_pal_forced;          /* si machine_pal_override es esta paleta (espera en negro y fundido propio del presentador ampliado, scene.c pal_scale) manda sobre el fundido filtrado: si no, la imagen alternaba negro y nivel */
                  /* paleta por linea de otro instante (el presentador ensena el juego con 3 VBL de retraso y el raster de colores debe ir con la imagen); NULL = la del ultimo fotograma */
void machine_get_line_pal(uint16_t (*dst)[16]) { memcpy(dst, line_pal, sizeof line_pal); }

/* Fundidos (opcion machine_fade_mode): 0 = los del juego tal cual; 1 (A) = el mismo recorrido de colores pero sin escalones (24 bits, repartido entre los fotogramas);
 * 2 (B) = mezcla lineal en 24 bits entre la paleta de partida y la de destino (de negro / blanco de verdad, sin pasar por grises).
 * El juego funde acercando cada componente de cada color 1 paso hacia su destino cada pocos VBL. Se compara la paleta de la linea 100 con la de antes del cambio (S) y se busca
 * el destino (T): negro, blanco o un bloque de 16 colores de la RAM (el juego guarda ahi la paleta a la que va) que cumpla el modelo: cada componente avanzo K pasos desde S hacia T
 * o ya llego. Los colores de cada linea que coinciden con los de la linea 100 se pintan con el valor filtrado; el resto (raster) tal cual. */
int machine_fade_mode = 0;
static uint16_t fd_S[16], fd_T[16], fd_prev[16]; static int fd_act, fd_K, fd_dK, fd_Kmax, fd_per; static uint64_t fd_tK; static uint32_t fd_col[16];
static int fd_l(uint16_t w, int sh) { int n = (w >> sh) & 15; return ((n & 7) << 1) | (n >> 3); }          /* componente en 0..15 (STE: el bit 3 es el bit bajo) */
static int fd_model(const uint16_t *S, const uint16_t *P, const uint16_t *T)          /* pasos K (>= 1) si P esta en el camino de S a T, -1 si no */
{
    int kfix = -1, ksat = 0;
    for (int c = 0; c < 16; c++) {
        if (T[c] & 0xF000) return -1;
        for (int sh = 0; sh <= 8; sh += 4) {
            int s = fd_l(S[c], sh), p = fd_l(P[c], sh), t = fd_l(T[c], sh), d = t - s;
            if (!d) { if (p != s) return -1; continue; }
            int st = d > 0 ? p - s : s - p, ad = d > 0 ? d : -d;
            if (st < 0 || st > ad) return -1;
            if (st < ad) { if (kfix >= 0 && kfix != st) return -1; kfix = st; } else if (ad > ksat) ksat = ad;
        }
    }
    if (kfix < 0) return -1;                                                   /* todo ha llegado (P == T) o nada se ha movido */
    return kfix >= ksat && kfix >= 1 ? kfix : -1;
}
static int fd_find_(const uint16_t *S, const uint16_t *P);
static double fd_a, fd_g, fd_dur = 0.16; static int fd_tick_seen;
int host_offlevel(void);
static int fd_slow(void) { return machine_fade_mode && host_in_engine() && host_offlevel(); }          /* fuera del nivel con el motor cargado (carga, menu, tienda): fundidos largos y el juego espera a que terminen; en la intro no (va con la musica) */
static int fd_allzero(const uint16_t *p) { for (int c = 0; c < 16; c++) if (p[c] & 0xFFF) return 0; return 1; }
static int fd_fin; static int fd_fin_get(void) { return fd_fin; }
static uint8_t fo_idx[SCR_H][SCR_W]; static int fo_on;                          /* fundido a negro: la imagen del principio (el juego la borra al acabar el suyo, el nuestro dura mas) */
                                                           /* progreso que se ensena (0 = S, 1 = T): va tras el del juego y no mas deprisa que 1/8 por fotograma (un fundido dura al menos 160 ms) */
#include <time.h>
static int fd_find(const uint16_t *S, const uint16_t *P)                      /* busca T; deja el resultado en fd_T */
{
    static int tl = -1; if (tl < 0) tl = getenv("GODS_FADETIME") != NULL;
    clock_t c0 = tl ? clock() : 0; int r = fd_find_(S, P);
    if (tl) fprintf(stderr, "[f%llu] busqueda de destino: %ld ms (%d)%c", (unsigned long long)frame_count, (long)((clock() - c0) * 1000 / CLOCKS_PER_SEC), r, 10);
    return r;
}
static int fd_find_(const uint16_t *S, const uint16_t *P)
{
    static const uint16_t fill[3] = { 0x000, 0x777, 0xFFF };
    uint16_t T[16];
    for (int k = 0; k < 3; k++) { for (int c = 0; c < 16; c++) T[c] = fill[k]; if (memcmp(T, P, sizeof T) && fd_model(S, P, T) >= 1) { memcpy(fd_T, T, sizeof T); return 1; } }
    for (int k = 0; k < 3; k++) { for (int c = 0; c < 16; c++) T[c] = P[c] != S[c] ? fill[k] : S[c]; if (memcmp(T, P, sizeof T) && fd_model(S, P, T) >= 1) { memcpy(fd_T, T, sizeof T); return 1; } }          /* solo algunos colores van a negro / blanco (textos, logotipo) */
    int best = -1;                                                             /* en el primer paso varios bloques encajan (un componente que vale K puede ir a K o mas alla): el mas cercano a P */
    int uc[16], nu = 0, cc[16], nc = 0, kf = -1;                               /* colores quietos y movidos; K de los componentes que no han llegado (todos el mismo) */
    for (int c = 0; c < 16; c++) { if (P[c] == S[c]) uc[nu++] = c; else cc[nc++] = c; }
    if (!nc) return 0;
    { int uni = 1; for (int c = 1; c < 16; c++) if (P[c] != P[0]) uni = 0; if (uni && (P[0] == 0 || P[0] == 0x777 || P[0] == 0xFFF)) return 0; }          /* ya es negro / blanco: no hay destino mas alla */
    static int8_t ftab[16][4096], fsat[16][4096];                              /* por color movido y valor de destino: K que implica (-1: todo llegado, -2: no encaja) y el mayor recorrido ya completo */
    for (int q = 0; q < nc; q++) { int c = cc[q]; for (int t = 0; t < 4096; t++) {
        int k = -1, ks = 0, bad = 0;
        for (int sh = 0; sh <= 8 && !bad; sh += 4) {
            int sv = fd_l(S[c], sh), pv = fd_l(P[c], sh), tv = fd_l((uint16_t)t, sh), d = tv - sv;
            if (!d) { if (pv != sv) bad = 1; continue; }
            int st = d > 0 ? pv - sv : sv - pv, ad = d > 0 ? d : -d;
            if (st < 0 || st > ad) { bad = 1; break; }
            if (st < ad) { if (k >= 0 && k != st) bad = 1; k = st; } else if (ad > ks) ks = ad;
        }
        ftab[q][t] = (int8_t)(bad ? -2 : k); fsat[q][t] = (int8_t)ks; } }
    uint8_t pb[32]; for (int c = 0; c < 16; c++) { pb[c * 2] = (uint8_t)(P[c] >> 8); pb[c * 2 + 1] = (uint8_t)P[c]; }
    for (int pass = 0; pass < 2 && best < 0; pass++)                         /* 2a pasada: los colores que no se han movido se dan por quietos (la tabla de destino puede traer otra cosa en ellos) */
    for (uint32_t a = 0x100; a + 32 <= 0x100000; a += 2) {                   /* la memoria del STE del juego (1 MB; desde $100: la paleta a la que va el fundido de entrada al reaparecer esta en $2B2) */
        const uint8_t *m = &ram[a];
        if (m[0] & 0xF0) continue;
        if (m[0] == pb[0] && m[1] == pb[1] && !memcmp(m, pb, 32)) continue;   /* la propia paleta (copias de trabajo, zonas a cero con la pantalla en negro) */
        int ok = 1;
        if (!pass) for (int q = 0; q < nu && ok; q++) { int c = uc[q]; if ((uint16_t)((m[c * 2] << 8) | m[c * 2 + 1]) != S[c]) ok = 0; }          /* rechazo rapido: palabra exacta */
        if (!ok) continue;
        kf = -1; int ksat = 0, same = 1;
        for (int q = 0; q < nc && ok; q++) {
            int c = cc[q]; uint16_t t = (uint16_t)((m[c * 2] << 8) | m[c * 2 + 1]);
            if (t & 0xF000) { ok = 0; break; }
            int8_t v = ftab[q][t];
            if (v == -2) { ok = 0; break; }
            if (t != P[c]) same = 0;
            if (v >= 0) { if (kf >= 0 && kf != v) { ok = 0; break; } kf = v; }
            if (fsat[q][t] > ksat) ksat = fsat[q][t];
        }
        if (!ok || same || kf < 1 || kf < ksat) continue;                      /* same: T == P en lo que se mueve (no es un destino) */
        for (int c = 0; c < 16; c++) T[c] = (pass || P[c] != S[c]) && P[c] == S[c] ? S[c] : (uint16_t)((m[c * 2] << 8) | m[c * 2 + 1]);
        if (pass) for (int q = 0; q < nu; q++) T[uc[q]] = S[uc[q]];
        if (!memcmp(T, S, sizeof T) || fd_model(S, P, T) < 1) continue;
        int dist = 0; for (int q = 0; q < nc; q++) { int c = cc[q]; for (int sh = 0; sh <= 8; sh += 4) { int d = fd_l(T[c], sh) - fd_l(P[c], sh); dist += d < 0 ? -d : d; } }
        if (best < 0 || dist < best) { best = dist; memcpy(fd_T, T, sizeof T); if (!dist) break; }
    }
    return best >= 0;
}
static uint32_t fd_rgb(double r, double g, double b)                          /* componentes 0..15 (con decimales) a RGB de 24 bits */
{
    double m = machine_palette_mode == 1 ? 255.0 / 14.0 : 17.0;
    int R = (int)(r * m + 0.5), G = (int)(g * m + 0.5), B = (int)(b * m + 0.5);
    if (R > 255) R = 255; if (G > 255) G = 255; if (B > 255) B = 255;
    return 0xFF000000u | ((uint32_t)R << 16) | ((uint32_t)G << 8) | (uint32_t)B;
}
static void fd_colors(void)                                                   /* colores filtrados con el progreso que se ensena (fd_a) */
{
    double Kd = fd_a * fd_Kmax;
    for (int c = 0; c < 16; c++) {
        double v[3];
        for (int i = 0; i < 3; i++) {
            int sh = 8 - 4 * i; double s = fd_l(fd_S[c], sh), t = fd_l(fd_T[c], sh), d = t - s;
            if (machine_fade_mode == 1) { double ad = d < 0 ? -d : d, st = Kd < ad ? Kd : ad; v[i] = s + (d < 0 ? -st : st); }
            else v[i] = s + d * fd_a;
        }
        fd_col[c] = fd_rgb(v[0], v[1], v[2]);
    }
}
static uint16_t st_pal[SCR_H][16]; static int st_ok, st_world; static unsigned st_mask;          /* st_mask: colores del raster (en la paleta estable cambian de una linea a otra) */
int host_offlevel(void);
static int shop_rast0(void) { static int v = -1; if (v < 0) v = getenv("GODS_SHOPRAST0") != NULL; return v; }
static int st_key(void) { return rd16(0x508) ? 100 + (int)rd16(0x352) : (int)rd16(0x352) * 2 + (rd16(0x3E4) ? 1 : 0); }          /* paleta estable propia de cada nivel y parte y de la tienda (su cielo es otro raster) */
int host_at_title(void);
static int st_dim, st_follow;          /* st_dim: la ultima racha en negro no trajo el cielo entero (se conserva el de antes); st_follow: y el que funde el juego no es ese: se pinta el suyo */
static int ras_l(uint16_t v, int sh) { int n = (v >> sh) & 15; return ((n & 7) << 1) | (n >> 3); }          /* componente STE 0..15 */
static int ras_top(const uint16_t (*pal)[16], int c) { int m = 0; for (int y = 0; y < SCR_H; y++) for (int sh = 0; sh <= 8; sh += 4) if (ras_l(pal[y][c], sh) > m) m = ras_l(pal[y][c], sh); return m; }
static unsigned st_early; static uint16_t ras_prev[SCR_H][16];          /* st_early: colores del raster que el juego ha empezado a oscurecer un fotograma antes que el resto (al morir) */
static int ras_dims(int c)          /* el raster de ahora es el estable apagado: nada mas claro y algo mas oscuro, y recien cambiado */
{
    int menos = 0, nuevo = 0;
    for (int y = 0; y < SCR_H; y++) { if (line_pal[y][c] != ras_prev[y][c]) nuevo = 1;
        for (int sh = 0; sh <= 8; sh += 4) { int a = ras_l(line_pal[y][c], sh), t = ras_l(st_pal[y][c], sh); if (a > t) return 0; if (a < t) menos = 1; } }
    return menos && nuevo;
}
static int ras_fades_to(const uint16_t (*pal)[16], int c)          /* el raster de ahora es un escalon del fundido del juego hacia el estable: cada componente vale min(escalon, estable) */
{
    int k = ras_top(pal, c), mal = 0;
    for (int y = 0; y < SCR_H; y++) for (int sh = 0; sh <= 8; sh += 4) { int t = ras_l(st_pal[y][c], sh); if (ras_l(pal[y][c], sh) != (t < k ? t : k)) { mal++; break; } }
    return mal <= 4;          /* alguna linea suelta no cuenta (la 0, antes del primer cambio del raster) */
}
void machine_raster_forget(void) { st_ok = 0; st_mask = 0; st_dim = st_follow = 0; }         /* al entrar en el titulo: el raster del nivel que se deja no es suyo (un color del casco salia azul, el de las ventanas, hasta acabar el fundido) */
/* "GAME OVER": el nivel se acaba y lo que venga tras el negro (la pantalla del nombre) no lleva su raster. Se olvida al quedar en negro y no antes, para que el fundido de salida siga como estaba */
static int st_over, st_negro;
void machine_raster_over(void) { st_over = 1; }
static int st_lvl(void) { return !host_offlevel() && !host_at_title() && (!rd16(0x508) || !shop_rast0()); }          /* en un nivel o en la tienda (GODS_SHOPRAST0=1: la tienda no, como antes: su cielo se fundia a escalones y daba un destello al final del fundido de salida) */          /* en un nivel (no menu ni tienda) */
static int st_same(void) { return st_ok && st_lvl() && st_world == st_key(); }          /* solo en el nivel: en la tienda el cielo es otro raster (salia verde y amarillo, el del nivel, durante su fundido de entrada) */          /* ultima paleta por linea estable (sin fundido y no negra): el raster de colores de verdad, para fundirlo como el resto */
static void fade_update(void)                                                 /* una vez por fotograma emulado, con la paleta de la linea 100 */
{
    { static int init; if (!init) { init = 1; if (getenv("GODS_FADEMODE")) machine_fade_mode = atoi(getenv("GODS_FADEMODE")); } }
    uint16_t Pm[16]; memcpy(Pm, line_pal[100], sizeof Pm);
    if (st_same()) for (int c = 0; c < 16; c++) if (st_mask >> c & 1) Pm[c] = 0;          /* el raster no entra en el modelo del fundido: lo funde otra rutina del juego, a otro ritmo (y vuelve a ponerlo entero con la pantalla en negro); se pinta aparte (resolve) */
    const uint16_t *P = Pm;
    if (st_over) { int negro = 1; for (int c = 0; c < 16; c++) if (P[c]) { negro = 0; break; }
        if (!negro) st_negro = 0; else if (++st_negro >= 4) { st_over = st_negro = 0; machine_raster_forget(); } }
    int changed = memcmp(P, fd_prev, sizeof fd_prev) != 0;
    { static int pl = -1; if (pl < 0) pl = getenv("GODS_PAL100") != NULL; if (pl) { fprintf(stderr, "PAL f%llu", (unsigned long long)frame_count); for (int c = 0; c < 16; c++) fprintf(stderr, " %03X", P[c]); fprintf(stderr, " | c1 y10=%03X y40=%03X y80=%03X y150=%03X%c", line_pal[10][1], line_pal[40][1], line_pal[80][1], line_pal[150][1], 10); } }
    if (!machine_fade_mode) { fd_act = 0; memcpy(fd_prev, P, sizeof fd_prev); return; }
    int fd_new = 0;
    if (fd_act && fd_fin) { if (changed && memcmp(P, fd_T, sizeof fd_T)) { fd_act = 0; fd_fin = 0; fd_new = 1; } else if (fd_a >= 1.0) { fd_act = 0; fd_fin = 0; } }          /* ultimo tramo (un paso por detras del juego); si empieza otro fundido se busca ya */
    else if (fd_act) {
        if (!memcmp(P, fd_T, sizeof fd_T)) { int Km = 1; for (int c = 0; c < 16; c++) for (int sh = 0; sh <= 8; sh += 4) { int d = fd_l(fd_T[c], sh) - fd_l(fd_S[c], sh); if (d < 0) d = -d; if (d > Km) Km = d; }
            fd_dK = Km - fd_K; if (fd_dK < 1) fd_dK = 1; fd_K = Km; fd_tK = frame_count; fd_fin = 1; }          /* ha llegado: se termina el tramo que falta */
        else if (changed) {
            int K = fd_model(fd_S, P, fd_T);
            if (K < 0 && fd_find(fd_S, P)) K = fd_model(fd_S, P, fd_T);        /* otro destino desde la misma partida */
            if (K < 0) { fd_act = 0; fd_new = 1; }
            else { if (K != fd_K) { fd_per = (int)(frame_count - fd_tK); if (fd_per < 1) fd_per = 1; if (fd_per > 25) fd_per = 25; fd_dK = K - fd_K; if (fd_dK < 1) fd_dK = 1; fd_K = K; fd_tK = frame_count; } }
        }
        else if (frame_count - fd_tK > (uint64_t)(fd_per * 3 + 6)) fd_act = 0;   /* el fundido se ha parado a medias */
    }
    if (!fd_act && changed && 1) {
        memcpy(fd_S, fd_prev, sizeof fd_S);
        if (fd_find(fd_S, P)) { fd_act = 1; fd_fin = 0; fd_K = fd_model(fd_S, P, fd_T); fd_dK = fd_K; fd_per = 4; fd_tK = frame_count; fd_a = 0; fo_on = fd_allzero(fd_T); if (fo_on) memcpy(fo_idx, line_idx, sizeof fo_idx); }
    }
    memcpy(fd_prev, P, sizeof fd_prev);
    { static int ro = -1; if (ro < 0) ro = getenv("GODS_RASTBLACKOLD") != NULL;          /* pantalla en negro (el resto de colores a 0): el juego ya pone entero el raster del sitio al que se va (teletransporte, puerta); se guarda como el estable para que el fundido de entrada lo use. Con el del sitio anterior el cielo entraba con otros colores y saltaba al acabar (GODS_RASTBLACKOLD=1: como antes) */
      static long best[16]; static int brun; if (!fd_allzero(P)) brun = 0; else if (!brun) { brun = 1; for (int c = 0; c < 16; c++) best[c] = -1; }          /* por color, el mas brillante de la racha en negro: al final de la racha el juego ya empieza a oscurecerlo para el fundido de entrada */
      static int dimo = -1; if (dimo < 0) dimo = getenv("GODS_RASTDIMOLD") != NULL;
      if (!ro && st_ok && st_lvl() && fd_allzero(P)) for (int c = 1; c < 2; c++) { if (!(st_mask >> c & 1)) continue;          /* solo el color 1 (el degradado del cielo): el raster de las ventanas (4, 6...) tiene otros valores con la pantalla en negro y la pared salia gris */ int var = 0; long sum = 0;
        if (best[c] < 0) st_dim = !dimo;
        for (int y = 0; y < SCR_H; y++) { if (line_pal[y][c] != line_pal[100][c]) var = 1; uint32_t v = pal_rgb(line_pal[y][c]); sum += (long)((v >> 16) & 255) + ((v >> 8) & 255) + (v & 255); }
        if (var && sum > best[c] && (dimo || ras_top(line_pal, c) > 2)) { best[c] = sum; st_dim = 0; for (int y = 0; y < SCR_H; y++) st_pal[y][c] = line_pal[y][c]; } } }          /* al reaparecer tras morir el juego no lo pone entero: en negro solo asoma el primer escalon de su fundido de entrada (componentes a 1); tomado por el cielo del sitio, entraba casi negro y saltaba al acabar (GODS_RASTDIMOLD=1: como antes) */
    { static int eo = -1; if (eo < 0) eo = getenv("GODS_RASTEARLYOLD") != NULL; unsigned early = 0;
      if (!fd_act && !changed && !fd_allzero(P) && st_lvl()) {
        if (!eo && !st_early && st_same() && (st_mask & 2) && ras_dims(1)) for (int c = 0; c < 16; c++) if ((st_mask >> c & 1) && ras_dims(c)) early |= 1u << c;          /* un solo fotograma: si el resto no le sigue, el raster nuevo se da por bueno en el siguiente */
        uint16_t antes[SCR_H][16]; memcpy(antes, st_pal, sizeof antes);
        memcpy(st_pal, line_pal, sizeof st_pal); st_ok = 1; st_world = st_key(); st_dim = st_follow = 0;
        for (int c = 0; c < 16; c++) if (early >> c & 1) for (int y = 0; y < SCR_H; y++) st_pal[y][c] = antes[y][c];          /* guardado ese primer escalon como el raster completo, el fundido iba con uno mas oscuro (GODS_RASTEARLYOLD=1: como antes) */
        st_mask = 0; for (int y = 0; y < SCR_H; y++) for (int c = 0; c < 16; c++) if (st_pal[y][c] != st_pal[100][c]) st_mask |= 1u << c; }
      st_early = early; memcpy(ras_prev, line_pal, sizeof ras_prev); }
    if (fd_act) {
        fd_Kmax = 1;
        for (int c = 0; c < 16; c++) for (int sh = 0; sh <= 8; sh += 4) { int d = fd_l(fd_T[c], sh) - fd_l(fd_S[c], sh); if (d < 0) d = -d; if (d > fd_Kmax) fd_Kmax = d; }
        double fr = (double)(frame_count - fd_tK + 1) / fd_per; if (fr > 1) fr = 1;
        double Kd = fd_K - fd_dK + fd_dK * fr; if (Kd > fd_Kmax) Kd = fd_Kmax; if (Kd < 0) Kd = 0;          /* un paso por detras del juego: empieza en S y llega a T sin saltos */
        { static int fo = -1; if (fo < 0) fo = getenv("GODS_FADEFINOLD") != NULL; fd_g = fd_fin && (fo || fd_slow()) ? 1.0 : Kd / fd_Kmax; }          /* el ultimo tramo tambien se reparte entre sus fotogramas (con 1.0 de golpe el fundido saltaba del 86 % al 100 % al acabar; GODS_FADEFINOLD=1: como antes). NO fuera del nivel (fd_slow): alli el juego se para hasta que el fundido llegue al 100 % (machine_fade_block) y, repartido por fotogramas emulados, no llegaba nunca: se congelaba en el menu del titulo */
        fd_dur = fd_slow() ? (fd_allzero(fd_T) ? 0.5 : fd_allzero(fd_S) ? 1.0 : 0.16) : 0.04;          /* a negro 0,5 s, desde negro 1 s; el resto al menos 160 ms */
        if (!fd_tick_seen) { double g = fd_g, mx = fd_a + 0.02 / fd_dur; if (g > mx) g = mx; if (g > fd_a) fd_a = g; }          /* sin anfitrion (pruebas sin ventana): por fotogramas */
        fd_colors();
    }
    { static int fl = -1; if (fl < 0) fl = getenv("GODS_FADELOG") != NULL; if (fl && (changed || fd_act)) { fprintf(stderr, "[f%llu] fundido %d a=%.2f g=%.2f fin=%d K=%d dK=%d per=%d Kmax=%d P0..3 %03X %03X %03X %03X T %03X %03X %03X %03X%c", (unsigned long long)frame_count, fd_act, fd_a, fd_g, fd_fin, fd_K, fd_dK, fd_per, fd_Kmax, P[1], P[2], P[8], P[9], fd_T[1], fd_T[2], fd_T[8], fd_T[9], 10); } }
}
/* Fuera del nivel, con los fundidos A / B: (1) si la paleta pasa a negro de golpe (sin fundido) se mantiene la imagen anterior hasta 6 fotogramas (el juego pone la paleta a negro un
 * fotograma al cambiar de pagina: tras "Loading game" se veia un destello negro); (2) una linea con la paleta entera a negro y la de referencia no (cambio de paleta a mitad del barrido,
 * se veia el tercio de abajo en negro) se pinta con la de referencia. */
int host_offlevel(void);
static uint8_t hold_idx[SCR_H][SCR_W]; static uint16_t hold_pal[SCR_H][16]; static int hold_on, hold_n, hold_ok;
static int pal_black(const uint16_t *p) { for (int c = 0; c < 16; c++) if (p[c] & 0xFFF) return 0; return 1; }
static void hold_update(void)
{
    static int prev_black;
    int on = machine_fade_mode && host_offlevel(), blk = pal_black(line_pal[100]);
    if (on) for (int y = 0; y < SCR_H; y++) if (y != 100 && pal_black(line_pal[y]) && !blk) memcpy(line_pal[y], line_pal[100], sizeof line_pal[y]);
    if (!on) hold_on = 0;
    else if (blk && !prev_black && !fd_act && hold_ok) { hold_on = 1; hold_n = 0; }
    if (hold_on && (!blk || ++hold_n > 6)) hold_on = 0;
    if (!hold_on && !blk) { memcpy(hold_idx, line_idx, sizeof hold_idx); memcpy(hold_pal, line_pal, sizeof hold_pal); hold_ok = 1; }
    prev_black = blk;
}
static void resolve(const uint8_t *src_idx, int S, uint32_t *dst)
{
    static uint32_t col[SCR_H][16];
    int forced = 0;          /* (el fundido propio del presentador ya no cambia la paleta: machine_pal_gain) */
    /* La paleta del historial (machine_pal_override) va unos fotogramas por detras, como la imagen ampliada. El fundido filtrado se ensena con la de ahora: al acabar no se vuelve a la atrasada hasta que
     * haya alcanzado a la de ahora (todavia tenia los ultimos escalones: tras llegar a negro el nivel volvia a verse 3 fotogramas, y desde negro bajaba un escalon). GODS_PALCATCHOLD=1: como antes */
    static int detras; static uint64_t detras_f;
    if (fd_act) { static int old = -1; if (old < 0) old = getenv("GODS_PALCATCHOLD") != NULL; detras = !old; detras_f = frame_count; }
    else if (detras && (!machine_pal_override || !memcmp(machine_pal_override[100], line_pal[100], sizeof line_pal[100]) || frame_count - detras_f > 30)) detras = 0;
    const uint16_t (*line_pal_)[16] = hold_on && !src_idx ? (const uint16_t (*)[16])hold_pal : machine_pal_override && ((!fd_act && !detras) || forced) ? machine_pal_override : line_pal;
    unsigned rmask = st_same() ? st_mask : 0;          /* colores del raster: se pintan con su valor estable por el brillo que tenga el resto (abajo) */          /* durante un fundido filtrado, la paleta de ahora (el filtro va con ella) */
    { static int init; if (!init) { init = 1; if (getenv("GODS_PALMODE")) machine_palette_mode = atoi(getenv("GODS_PALMODE")); } }
    if (st_dim && (rmask & 2) && fd_act && fd_allzero(fd_S) && !ras_fades_to((const uint16_t (*)[16])line_pal, 1)) st_follow = 1;
    unsigned gmask = st_follow ? rmask & 2 : 0; rmask &= ~gmask;          /* gmask: el cielo tal cual lo funde el juego */
    { static int rl = -1; if (rl < 0) rl = getenv("GODS_RASTLOG") != NULL; if (rl && src_idx) { fprintf(stderr, "RAST f%llu fd_act=%d forced=%d ovr=%d hold=%d c1: y20=%03X y60=%03X y100=%03X y180=%03X c5 y100=%03X fdcol1=%06X%c", (unsigned long long)frame_count, fd_act, forced, machine_pal_override != NULL, hold_on, line_pal_[20][1], line_pal_[60][1], line_pal_[100][1], line_pal_[180][1], line_pal_[100][5], fd_col[1] & 0xFFFFFF, 10); } }
    for (int y = 0; y < SCR_H; y++)
        for (int c = 0; c < 16; c++) {
            col[y][c] = fd_act && !((rmask | gmask) >> c & 1) && !forced && line_pal_[y][c] == line_pal[100][c] ? fd_col[c] : machine_palette_mode == 1 ? pal_rgb_st(line_pal_[y][c]) : pal_rgb(line_pal_[y][c]);
        }
    if (rmask) {                                                       /* brillo del resto de colores (linea 100, ya filtrados) respecto a la paleta estable: en fundidos y con la pantalla en negro el raster va con ese brillo */
        double num = 0, den = 0;
        for (int c = 0; c < 16; c++) { if ((rmask | gmask) >> c & 1) continue; uint32_t a = col[100][c], s = machine_palette_mode == 1 ? pal_rgb_st(st_pal[100][c]) : pal_rgb(st_pal[100][c]); num += ((a >> 16) & 255) + ((a >> 8) & 255) + (a & 255); den += ((s >> 16) & 255) + ((s >> 8) & 255) + (s & 255); }
        double b = den > 0 ? num / den : 1;
        { static int bo = -1; if (bo < 0) bo = getenv("GODS_RASTFADEOLD") != NULL;          /* fundido lineal (modo B) desde negro o a negro: el raster va con el mismo progreso que el resto; con la comparacion contra la paleta estable (la de antes del teletransporte) se quedaba en el 77 % y saltaba al acabar (GODS_RASTFADEOLD=1: como antes) */
          if (!bo && fd_act && machine_fade_mode == 2 && (fd_allzero(fd_T) || fd_allzero(fd_S))) { double a = fd_a < 0 ? 0 : fd_a > 1 ? 1 : fd_a; b = fd_allzero(fd_T) ? 1 - a : a; if (b > 0.9999) b = 0.9999; } }
        unsigned pinta = b < 0.97 || (fd_act && machine_fade_mode == 2 && b < 1) ? rmask : rmask & st_early;
        if (pinta) for (int y = 0; y < SCR_H; y++) for (int c = 0; c < 16; c++) if (pinta >> c & 1) { uint32_t v = machine_palette_mode == 1 ? pal_rgb_st(st_pal[y][c]) : pal_rgb(st_pal[y][c]); col[y][c] = 0xFF000000u | ((uint32_t)(((v >> 16) & 255) * b + 0.5) << 16) | ((uint32_t)(((v >> 8) & 255) * b + 0.5) << 8) | (uint32_t)((v & 255) * b + 0.5); }
    }
    if (machine_palette_mode == 2) {
        /* degradados: un color que cambia varias veces en el fotograma con saltos pequenos se interpola linealmente entre cada cambio (24 bits) */
        static int rawchg = -1; if (rawchg < 0) rawchg = getenv("GODS_RASTSMOOTHOLD") != NULL;
        for (int c = 0; c < 16; c++) {
            int ys[SCR_H + 1], n = 0, big = 0;
            for (int y = 0; y < SCR_H; y++) if (y == 0 || (rawchg ? line_pal_[y][c] != line_pal_[y - 1][c] : col[y][c] != col[y - 1][c])) ys[n++] = y;          /* los cambios de los colores que se pintan: en los fundidos el raster va con la paleta estable por el brillo (no con la del juego) y con la del juego se saltaba el suavizado (bandas un fotograma de cada dos) */
            if (n < 4) continue;
            for (int k = 1; k < n; k++) {
                uint32_t a = col[ys[k - 1]][c], b = col[ys[k]][c];
                for (int sh = 0; sh < 24; sh += 8) { int d = (int)((a >> sh) & 255) - (int)((b >> sh) & 255); if (d < 0) d = -d; if (d > 0x44) big++; }
            }
            if (big * 4 > n) continue;                              /* saltos grandes: no es un degradado (cambios de paleta de la pantalla, no del fondo) */
            ys[n] = SCR_H;
            for (int k = 0; k < n; k++) {
                uint32_t a = col[ys[k]][c];
                uint32_t b = (k + 1 < n) ? col[ys[k + 1]][c] : a;
                int len = ys[k + 1] - ys[k];
                if (k + 1 >= n || len > 30) continue;
                for (int y = ys[k]; y < ys[k + 1]; y++) {
                    int t = y - ys[k], u = 0;
                    for (int sh = 16; sh >= 0; sh -= 8) { int va = (int)((a >> sh) & 255), vb = (int)((b >> sh) & 255); u = (u << 8) | (va + (vb - va) * t / len); }
                    col[y][c] = 0xFF000000u | (uint32_t)u;
                }
            }
        }
    }
    if (src_idx && machine_pal_gain < 1.0) { double g = machine_pal_gain < 0 ? 0 : machine_pal_gain; for (int y = 0; y < SCR_H; y++) for (int c = 0; c < 16; c++) { uint32_t v = col[y][c]; col[y][c] = 0xFF000000u | ((uint32_t)(((v >> 16) & 255) * g + 0.5) << 16) | ((uint32_t)(((v >> 8) & 255) * g + 0.5) << 8) | (uint32_t)((v & 255) * g + 0.5); } }          /* fundido propio del presentador */
    for (int Y = 0; Y < SCR_H * S; Y++) {
        int y = Y / S;
        uint32_t *out = &dst[(size_t)Y * SCR_W * S];
        if (line_blank[y]) { for (int x = 0; x < SCR_W * S; x++) out[x] = 0xFF000000u; continue; }
        const uint32_t *pc = col[y];
        const uint8_t *in = src_idx ? &src_idx[(size_t)Y * SCR_W * S] : hold_on ? hold_idx[y] : fd_act && fo_on && fd_slow() ? fo_idx[y] : line_idx[y];
        if (src_idx) {
            const uint32_t *rp = machine_rgb_plane ? machine_rgb_plane + (size_t)Y * SCR_W * S : NULL;
            for (int x = 0; x < SCR_W * S; x++) out[x] = (in[x] == 0xFE && rp) ? rp[x] : pc[in[x] & 15];
        }
        else for (int x = 0; x < SCR_W; x++) { uint32_t c = pc[in[x]]; for (int k = 0; k < S; k++) out[x * S + k] = c; }
    }
    if (!src_idx && S == 1) { extern void logo_hd_apply(uint32_t *fb, const uint32_t (*col)[16]); logo_hd_apply(dst, (const uint32_t (*)[16])col); }          /* logo grande con mas colores (host/logo_hd.c) */
}
/* Colores (como se ensenan con el modo de paleta elegido) de una paleta del ST.
 * Con ella el cielo en degradado de las pantallas fijas compara lo que se ensena con la paleta limpia de la imagen para sacar el brillo del fundido. */
int machine_pal_conv(const uint16_t in[16], uint32_t out[16])
{
    for (int c = 0; c < 16; c++) out[c] = machine_palette_mode == 1 ? pal_rgb_st(in[c]) : pal_rgb(in[c]);
    return 1;
}
static uint32_t xf_from[SCR_W * SCR_H]; static int xf_on; static double xf_t;          /* fundido cruzado entre dos paginas casi iguales (tras la carga: el casco con y sin "Loading game") */
double machine_xfade(void) { return xf_on ? xf_t : -1.0; }          /* fundido cruzado en curso (0..1) o -1: las sombras de los textos se cruzan igual */
void machine_resolve_frame(void)
{
    resolve(NULL, 1, framebuf);
    if (xf_on) for (int i = 0; i < SCR_W * SCR_H; i++) {
        uint32_t a = xf_from[i], b = framebuf[i], o = 0xFF000000u;
        for (int sh = 0; sh < 24; sh += 8) { int va = (a >> sh) & 255, vb = (b >> sh) & 255; o |= (uint32_t)(va + (int)((vb - va) * xf_t)) << sh; }
        framebuf[i] = o;
    }
}
/* el anfitrion la llama en cada vuelta con el tiempo real: avanza los fundidos ensenados (aunque el juego espere); 1 si hay que volver a subir la imagen */
int machine_fade_tick(double dt)
{
    int ch = 0; fd_tick_seen = 1;
    if (dt > 0.1) dt = 0.1;
    if (fd_act && fd_a < fd_g) { fd_a += dt / fd_dur; if (fd_a > fd_g) fd_a = fd_g; fd_colors(); ch = 1; }
    if (xf_on) { xf_t += dt / 0.5; if (xf_t >= 1) { xf_t = 1; xf_on = 0; } ch = 1; }
    if (ch) machine_resolve_frame();
    return ch;
}
/* el juego espera (no se emulan fotogramas) mientras el fundido ensenado va por detras y el juego ya ha terminado el suyo */
int machine_fade_busy(void) { return xf_on || (fd_act && fd_a < 1.0); }          /* hay un fundido ensenandose */
int machine_fade_block(void) { return fd_slow() && (xf_on || (fd_act && fd_fin_get() && fd_a < 1.0)); }
/* indices de una linea del ultimo fotograma (para el rotulo inferior, que el juego mueve en cada VBL) */
const uint8_t *machine_line_indices(int y) { return line_idx[y]; }
const uint8_t *machine_shown_indices(int y) { return hold_on ? hold_idx[y] : fd_act && fo_on && fd_slow() ? fo_idx[y] : line_idx[y]; }          /* indices de lo que se ensena de verdad (como en resolve: imagen retenida, fundido a negro de la anterior) */
uint32_t machine_display_base(void) { return vid.latched; }                       /* pagina que se ve (base del video del fotograma) */
/* convierte una imagen de indices (200 x 320) con las paletas por linea del ultimo fotograma */
void machine_resolve_indexed(const uint8_t *idx, int S, uint32_t *out) { resolve(idx, S, out); }

/* diagnostico: estado del video y del ultimo fotograma (GODS_VIDLOG) */
void machine_dump_video(void)
{
    int nz = 0;
    for (int i = 0; i < SCR_W * SCR_H; i++) if (framebuf[i] & 0xFFFFFFu) nz++;
    printf("video: base=%06X res=%d hscroll=%d linewid=%d sync=%02X pal=%03X %03X %03X %03X pixeles=%d\n",
           vid_base(), vid.res, vid.hscroll, vid.linewid, vid.sync, vid.pal[0], vid.pal[1], vid.pal[2], vid.pal[15], nz);
}

/* ------------------------------------------------------------------------------------------ */
/* MFP 68901                                                                                   */
/* ------------------------------------------------------------------------------------------ */
static struct {
    uint8_t  gpip, aer, ddr, iera, ierb, ipra, iprb, isra, isrb, imra, imrb, vr;
    uint8_t  tcr_a, tcr_b, tcr_cd;
    uint8_t  tdr[4], tcur[4];
    uint32_t tacc[4];          /* ticks del MFP acumulados (x65536) */
} mfp = { .gpip = 0xFF, .vr = 0x40 };

static int mfp_irq, vbl_pending;
static const int prescale[8] = { 0, 4, 10, 16, 50, 64, 100, 200 };
static const int timer_irq[4] = { 13, 8, 5, 4 };

#ifdef NATIVE
static int irq_level;
static void update_cpu_irq(void) { irq_level = mfp_irq ? 6 : (vbl_pending ? 4 : 0); }
#else
static void update_cpu_irq(void) { m68k_set_irq(mfp_irq ? 6 : (vbl_pending ? 4 : 0)); }
#endif

static uint16_t mfp_ipr(void) { return ((uint16_t)mfp.ipra << 8) | mfp.iprb; }
static uint16_t mfp_isr(void) { return ((uint16_t)mfp.isra << 8) | mfp.isrb; }
static uint16_t mfp_imr(void) { return ((uint16_t)mfp.imra << 8) | mfp.imrb; }

static int mfp_best(void)
{
    uint16_t pend = mfp_ipr() & mfp_imr(), isr = mfp_isr();
    int blocked = -1;
    for (int n = 15; n >= 0; n--) if (isr & (1u << n)) { blocked = n; break; }
    for (int n = 15; n > blocked; n--) if (pend & (1u << n)) return n;
    return -1;
}

static void mfp_update(void) { mfp_irq = mfp_best() >= 0; update_cpu_irq(); }

static void mfp_pend(int n)
{
    uint16_t ier = ((uint16_t)mfp.iera << 8) | mfp.ierb;
    if (!(ier & (1u << n))) return;
    if (n >= 8) mfp.ipra |= 1u << (n - 8); else mfp.iprb |= 1u << n;
    mfp_update();
}

static int mfp_ack(void)
{
    int n = mfp_best();
    if (n < 0) return 24;                           /* espuria */
    if (n >= 8) mfp.ipra &= ~(1u << (n - 8)); else mfp.iprb &= ~(1u << n);
    if (mfp.vr & 8) { if (n >= 8) mfp.isra |= 1u << (n - 8); else mfp.isrb |= 1u << n; }
    mfp_update();
    return (mfp.vr & 0xF0) | n;
}

#ifndef NATIVE
static FILE *irqlog; static int irqlog_init;
static void log_irq(int level, int vec)
{
    if (!irqlog_init) { irqlog_init = 1; const char *p = getenv("GODS_IRQLOG"); if (p) irqlog = fopen(p, "w"); }
    if (irqlog && itn < itmax) { fprintf(irqlog, "%ld %d %u\n", itn, level, (ram[vec * 4] << 24) | (ram[vec * 4 + 1] << 16) | (ram[vec * 4 + 2] << 8) | ram[vec * 4 + 3]); fflush(irqlog); }
}
#endif
int host_int_ack(int level)
{
    int vec;
    if (level == 6) vec = mfp_ack();
    else { if (level == 4) { vbl_pending = 0; update_cpu_irq(); } vec = 24 + level; }
    { static int tr = -1; if (tr < 0) tr = getenv("GODS_IRQTRACE") != NULL;
      if (tr) fprintf(stderr, "[f%llu] int_ack nivel %d vector %d%c", (unsigned long long)frame_count, level, vec, 10); }
#ifndef NATIVE
    log_irq(level, vec);
#endif
    return level == 6 ? vec : (int)M68K_INT_ACK_AUTOVECTOR;
}

int machine_cur_line(void);
static int timer_mode(int t)
{
    switch (t) {
    case 0:  return mfp.tcr_a & 15;
    case 1:  return mfp.tcr_b & 15;
    case 2:  return (mfp.tcr_cd >> 4) & 7;
    default: return mfp.tcr_cd & 7;
    }
}

static void timer_underflow(int t)
{
    if (t == 1 && getenv("GODS_MFPLOG") && (long)frame_count >= atol(getenv("GODS_MFPLOG"))) fprintf(stderr, "mfp f%llu l%d timer B desborda%c", (unsigned long long)frame_count, machine_cur_line(), 10);
    mfp.tcur[t] = mfp.tdr[t];
    mfp_pend(timer_irq[t]);
}

static void timer_b_pulse(void)                     /* un pulso HBL de linea visible */
{
    if (mfp.tcr_b == 8 && --mfp.tcur[1] == 0) timer_underflow(1);
}

static void mfp_advance(int cpu_cycles)             /* timers en modo retardo (A, C, D; B si no es de eventos) */
{
    uint32_t add = (uint32_t)((uint64_t)cpu_cycles * 2457600 * 65536 / 8000000);
    for (int t = 0; t < 4; t++) {
        int m = timer_mode(t);
        if (m < 1 || m > 7) continue;               /* parado o modo no emulado */
        mfp.tacc[t] += add;
        uint32_t step = (uint32_t)prescale[m] << 16;
        while (mfp.tacc[t] >= step) {
            mfp.tacc[t] -= step;
            if (--mfp.tcur[t] == 0) timer_underflow(t);
        }
    }
}

static uint8_t mfp_read(int r)
{
    switch (r) {
    case 0x01: return mfp.gpip;
    case 0x03: return mfp.aer;
    case 0x05: return mfp.ddr;
    case 0x07: return mfp.iera;
    case 0x09: return mfp.ierb;
    case 0x0B: return mfp.ipra;
    case 0x0D: return mfp.iprb;
    case 0x0F: return mfp.isra;
    case 0x11: return mfp.isrb;
    case 0x13: return mfp.imra;
    case 0x15: return mfp.imrb;
    case 0x17: return mfp.vr;
    case 0x19: return mfp.tcr_a;
    case 0x1B: return mfp.tcr_b;
    case 0x1D: return mfp.tcr_cd;
    case 0x1F: return mfp.tcur[0];
    case 0x21: return mfp.tcur[1];
    case 0x23: return mfp.tcur[2];
    case 0x25: return mfp.tcur[3];
    case 0x2B: return 0x80;                         /* RSR / TSR / UDR: sin RS232 */
    case 0x2D: return 0x80;
    default:   return 0;
    }
}

static void timer_ctl_write(int t, int old_mode)
{
    if (old_mode == 0 && timer_mode(t) != 0) { mfp.tcur[t] = mfp.tdr[t]; mfp.tacc[t] = 0; }
}

static void mfp_write(int r, uint8_t v)
{
    int om;
    { static long lo = -2, hi; if (lo == -2) { lo = -1; const char *e = getenv("GODS_MFPLOG"); if (e) sscanf(e, "%ld-%ld", &lo, &hi); }
      if (lo >= 0 && (long)frame_count >= lo && (long)frame_count <= hi && (r == 0x1B || r == 0x21 || r == 0x07 || r == 0x09 || r == 0x13 || r == 0x15 || r == 0x0B || r == 0x0D)) fprintf(stderr, "mfp f%llu l%d reg %02X = %02X (tcr_b=%02X tdr_b=%02X tcur_b=%02X)%c", (unsigned long long)frame_count, machine_cur_line(), r, v, mfp.tcr_b, mfp.tdr[1], mfp.tcur[1], 10); }
    switch (r) {
    case 0x01: break;
    case 0x03: mfp.aer = v; break;
    case 0x05: mfp.ddr = v; break;
    case 0x07: mfp.iera = v; mfp.ipra &= v; mfp_update(); break;
    case 0x09: mfp.ierb = v; mfp.iprb &= v; mfp_update(); break;
    case 0x0B: mfp.ipra &= v; mfp_update(); break;
    case 0x0D: mfp.iprb &= v; mfp_update(); break;
    case 0x0F: mfp.isra &= v; mfp_update(); break;
    case 0x11: mfp.isrb &= v; mfp_update(); break;
    case 0x13: mfp.imra = v; mfp_update(); break;
    case 0x15: mfp.imrb = v; mfp_update(); break;
    case 0x17: mfp.vr = v; break;
    case 0x19: om = timer_mode(0); mfp.tcr_a = v & 0x1F; timer_ctl_write(0, om); break;
    case 0x1B: om = timer_mode(1); mfp.tcr_b = v & 0x1F; timer_ctl_write(1, om); break;
    case 0x1D:
        om = timer_mode(2); { int od = timer_mode(3); mfp.tcr_cd = v & 0x77; timer_ctl_write(2, om); timer_ctl_write(3, od); }
        break;
    case 0x1F: mfp.tdr[0] = v; if (!timer_mode(0)) mfp.tcur[0] = v; break;
    case 0x21: mfp.tdr[1] = v; if (!timer_mode(1)) mfp.tcur[1] = v; break;
    case 0x23: mfp.tdr[2] = v; if (!timer_mode(2)) mfp.tcur[2] = v; break;
    case 0x25: mfp.tdr[3] = v; if (!timer_mode(3)) mfp.tcur[3] = v; break;
    default: break;
    }
}

/* ------------------------------------------------------------------------------------------ */
/* ACIA del teclado + IKBD                                                                     */
/* ------------------------------------------------------------------------------------------ */
static struct {
    uint8_t rx[64]; int head, count;
    uint8_t ctrl;
    int line;                                       /* 1 = ACIA pide interrupcion (linea baja) */
    int cmd, need, got; uint8_t par[8];
    int joy_report;
    uint8_t joy;
} kb = { .joy_report = 1 };

static void kb_update_line(void)
{
    int want = (kb.ctrl & 0x80) && kb.count > 0;
    if (want && !kb.line) { mfp.gpip &= ~0x10; kb.line = 1; mfp_pend(6); }   /* flanco de bajada */
    if (!want && kb.line) { mfp.gpip |= 0x10; kb.line = 0; }
}

static void kb_push(uint8_t b)
{
    if (kb.count < 64) { kb.rx[(kb.head + kb.count) & 63] = b; kb.count++; }
    kb_update_line();
}

static uint8_t kb_pop(void)
{
    uint8_t b = 0;
    if (kb.count) { b = kb.rx[kb.head]; kb.head = (kb.head + 1) & 63; kb.count--; }
    kb_update_line();
    return b;
}

static int ikbd_params(uint8_t c)
{
    switch (c) {
    case 0x80: return 1;
    case 0x07: case 0x17: return 1;
    case 0x09: return 4;
    case 0x0A: case 0x0B: case 0x0C: case 0x21: case 0x22: return 2;
    case 0x0E: return 5;
    case 0x19: case 0x1B: return 6;
    case 0x20: return 3;
    default: return 0;
    }
}

static void ikbd_exec(void)
{
    switch (kb.cmd) {
    case 0x80: kb.joy_report = 1; kb_push(0xF1); break;     /* reset: autotest correcto */
    case 0x14: kb.joy_report = 1; break;
    case 0x1A: kb.joy_report = 0; break;
    case 0x16: kb_push(0xFD); kb_push(0); kb_push(kb.joy); break;
    default: break;
    }
}

static void ikbd_write(uint8_t b)
{
    if (getenv("GODS_IKBDLOG")) fprintf(stderr, "IKBD<- %02X%c", b, 10);
    if (kb.need == 0 && kb.cmd == 0) {
        kb.cmd = b; kb.need = ikbd_params(b); kb.got = 0;
        if (kb.need == 0) { ikbd_exec(); kb.cmd = 0; }
    } else {
        if (kb.got < 8) kb.par[kb.got] = b;
        kb.got++;
        if (kb.got >= kb.need) { ikbd_exec(); kb.cmd = 0; kb.need = 0; }
    }
}

uint64_t host_joy_block_until;                                      /* el anfitrion anula el mando unos fotogramas (primer paso del nivel tras un hueco largo) */
void machine_set_joy(uint8_t bits)
{
    if (frame_count < host_joy_block_until) bits = 0;
    { extern uint64_t host_fire_frame; if (bits & 0x80) host_fire_frame = frame_count; }
    if (bits == kb.joy) return;
    kb.joy = bits;
    if (kb.joy_report) { kb_push(0xFF); kb_push(bits); }
}

void machine_hw_reset(void)                          /* estado del hardware tras el TOS: ACIA del teclado activa, MFP en reposo */
{
    memset(&mfp, 0, sizeof mfp); mfp.gpip = 0xFF; mfp.vr = 0x40;
    memset(&kb, 0, sizeof kb); kb.joy_report = 1; kb.ctrl = 0x96;
    memset(&vid, 0, sizeof vid); vid.sync = sync_apply(0xFE); vid.base_hi = 0x3F; vid.base_mid = 0x80; vid.latched = 0x3F8000;     /* el TOS deja la pantalla en la cima de la RAM, borrada */
    vbl_pending = mfp_irq = 0;
}

void machine_mouse(uint8_t buttons)
{
    if (getenv("GODS_KBLOG")) fprintf(stderr, "mouse %u: ctrl=%02X count=%d line=%d ierb=%02X imrb=%02X iprb=%02X isrb=%02X gpip=%02X%c", buttons, kb.ctrl, kb.count, kb.line, mfp.ierb, mfp.imrb, mfp.iprb, mfp.isrb, mfp.gpip, 10);
    kb_push(0xF8 | (buttons & 3)); kb_push(0); kb_push(0);
}

void machine_key(uint8_t scancode, int down)
{
    kb_push(down ? (scancode & 0x7F) : (scancode | 0x80));
}

/* ------------------------------------------------------------------------------------------ */
/* YM2149 (registros)                                                                          */
/* ------------------------------------------------------------------------------------------ */
uint8_t ym_regs[16];
#define YM_EV_MAX 16384
static struct { double ph; uint8_t reg, val; } ym_ev[YM_EV_MAX];
static int ym_nev, ym_in_line, cur_line, cur_lines = 263;
int machine_cur_line(void) { return cur_line; }
int machine_cur_lines(void) { return cur_lines; }
int machine_ym_take(void *out, int max)             /* eventos de escritura al YM del ultimo fotograma (YmEvent) */
{
    int n = ym_nev < max ? ym_nev : max;
    memcpy(out, ym_ev, (size_t)n * sizeof ym_ev[0]);
    ym_nev = 0;
    return n;
}
static uint8_t ym_sel;
/* Instante de una escritura dentro de la linea de video (0..1): ciclos ya gastados de los de la linea (el YM se emula al ciclo, como en Hatari) */
static int line_b0 = 1;
static double ym_line_frac(void)
{
#ifdef NATIVE
    double f = (double)(line_b0 - cpu_budget) / (double)line_b0;
    return f < 0 ? 0 : f > 0.999 ? 0.999 : f;
#else
    return (ym_in_line++ % 8) / 8.0;
#endif
}
void (*ym_write_hook)(int reg, uint8_t val);
/* Sonido del menu del port (hostfns.c): se corre la rutina de sonido del juego aparte. hold guarda el estado del chip, held entrega lo escrito desde entonces
 * (sin que llegue al audio de la partida) y release lo deja como estaba */
static struct { int nev; uint8_t sel, regs[16]; void (*hook)(int, uint8_t); } ym_keep;
void machine_ym_hold(void) { ym_keep.nev = ym_nev; ym_keep.sel = ym_sel; memcpy(ym_keep.regs, ym_regs, 16); ym_keep.hook = ym_write_hook; ym_write_hook = NULL; }
int machine_ym_held(void *out, int max)
{
    int n = ym_nev - ym_keep.nev; if (n > max) n = max;
    memcpy(out, ym_ev + ym_keep.nev, (size_t)n * sizeof ym_ev[0]);
    ym_nev = ym_keep.nev;
    return n;
}
void machine_ym_release(void) { ym_nev = ym_keep.nev; ym_sel = ym_keep.sel; memcpy(ym_regs, ym_keep.regs, 16); ym_write_hook = ym_keep.hook; }

/* ------------------------------------------------------------------------------------------ */
/* bus                                                                                         */
/* ------------------------------------------------------------------------------------------ */
static uint8_t io_read8(uint32_t a)
{
    a &= 0xFFFF;
    if (a >= 0xFA00 && a < 0xFA40) return mfp_read(a - 0xFA00);
    if (a == 0xFC00) return (kb.count ? 1 : 0) | 2 | (kb.line ? 0x80 : 0);
    if (a == 0xFC02) return kb_pop();
    if (a == 0xFC04) return 2;                      /* ACIA MIDI: nada */
    if (a >= 0xFC06 && a < 0xFC08) return 0;
    if (a == 0x8001) return 0x0A;                   /* configuracion de memoria: 2+2 MB */
    if (a == 0x8201) return vid.base_hi;
    if (a == 0x8203) return vid.base_mid;
    if (a == 0x820D) return vid.base_lo;
    if (a == 0x8205) return (vid.latched >> 16) & 0xFF;
    if (a == 0x8207) return (vid.latched >> 8) & 0xFF;
    if (a == 0x8209) return vid.latched & 0xFF;
    if (a == 0x820A) return vid.sync;
    if (a == 0x820F) return vid.linewid;
    if (a == 0x8260) return vid.res;
    if (a == 0x8265) return vid.hscroll;
    if (a >= 0x8240 && a < 0x8260) { uint16_t w = vid.pal[(a - 0x8240) >> 1]; return (a & 1) ? (w & 0xFF) : (w >> 8); }
    if ((a & 0xFF00) == 0x8800) { if (!(a & 2)) return ym_regs[ym_sel & 15]; return 0; }
    return 0;
}

static void io_write8(uint32_t a, uint8_t v)
{
    a &= 0xFFFF;
    { static int vl = -1; if (vl < 0) vl = getenv("GODS_VIDW") != NULL; if (vl && a >= 0x8200 && a < 0x8240 && frame_count >= (uint64_t)atoll(getenv("GODS_VIDW"))) fprintf(stderr, "[f%llu l%d] vid %04X <- %02X%c", (unsigned long long)frame_count, cur_line, (unsigned)a, v, 10); }
    if (a >= 0xFA00 && a < 0xFA40) { mfp_write(a - 0xFA00, v); return; }
    if (a == 0xFC00) { kb.ctrl = v; if ((v & 3) == 3) { kb.count = 0; kb.line = 0; mfp.gpip |= 0x10; } kb_update_line(); return; }
    if (a == 0xFC02) { ikbd_write(v); return; }
    if (a == 0x8201) { vid.base_hi = v; return; }
    if (a == 0x8203) { vid.base_mid = v; return; }
    if (a == 0x820D) { vid.base_lo = v & 0xFE; return; }
    if (a == 0x820A) { vid.sync = sync_apply(v | 0xFC); if (getenv("GODS_SYNCLOG")) fprintf(stderr, "[f%llu] sync <- %02X%c", (unsigned long long)frame_count, v, 10); return; }
    if (a == 0x820F) { vid.linewid = v; return; }
    if (a == 0x8260) { vid.res = v & 3; return; }
    if (a == 0x8265) { vid.hscroll = v & 15; return; }
    if (a >= 0x8240 && a < 0x8260) {
        int i = (a - 0x8240) >> 1;
        uint16_t w = vid.pal[i];
        vid.pal[i] = (a & 1) ? (uint16_t)((w & 0xFF00) | v) : (uint16_t)((w & 0x00FF) | ((v & 0x0F) << 8));
        host_palette_written();
        return;
    }
    if ((a & 0xFF00) == 0x8800) {                       /* YM2149: $FF8800 selecciona, $FF8802 escribe; $FF8804/06 son espejos */
        if (!(a & 2)) { ym_sel = v; return; }
        ym_regs[ym_sel & 15] = v;
        if (ym_sel < 14 && ym_nev < YM_EV_MAX) { ym_ev[ym_nev].ph = (cur_line + ym_line_frac()) / (double)cur_lines; ym_ev[ym_nev].reg = (uint8_t)(ym_sel & 15); ym_ev[ym_nev].val = v; ym_nev++; }
        if (ym_write_hook) ym_write_hook(ym_sel & 15, v);
        return;
    }
}

#ifdef NATIVE
uint32_t io_read(uint32_t a, int size)
{
    a &= 0xFFFFFF;
    if (a < 0xFF8000) return 0xFFFFFFFFu >> (32 - 8 * size);
    uint32_t v = 0;
    for (int i = 0; i < size; i++) v = (v << 8) | io_read8(a + i);
    return v;
}

void io_write(uint32_t a, int size, uint32_t v)
{
    a &= 0xFFFFFF;
    if (a < 0xFF8000) return;
    for (int i = 0; i < size; i++) io_write8(a + i, (uint8_t)(v >> (8 * (size - 1 - i))));
}
#else
unsigned int m68k_read_memory_8(unsigned int a)
{
    a &= 0xFFFFFF;
    if (a < RAMSIZE) return ram[a];
    if (a >= 0xFF8000) return io_read8(a);
    return 0xFF;
}

unsigned int m68k_read_memory_16(unsigned int a)
{
    a &= 0xFFFFFF;
    if (a < RAMSIZE - 1) return (ram[a] << 8) | ram[a + 1];
    if (a >= 0xFF8000) return (io_read8(a) << 8) | io_read8(a + 1);
    return 0xFFFF;
}

unsigned int m68k_read_memory_32(unsigned int a)
{
    return (m68k_read_memory_16(a) << 16) | m68k_read_memory_16(a + 2);
}

/* GODS_CODEMAP=fichero(s) ("dir len" por linea): avisa de toda escritura (con el PC del que escribe) sobre bytes de instrucciones recompiladas = codigo automodificable */
static uint8_t *codemap; static int codemap_init; static FILE *codelog;
static void codew(unsigned a, unsigned v, unsigned n)
{
    if (!codemap_init) {
        codemap_init = 1;
        const char *e = getenv("GODS_CODEMAP");
        if (e) { codemap = calloc(RAMSIZE, 1); char tmp[1024]; strncpy(tmp, e, 1023); tmp[1023] = 0;
            for (char *f = strtok(tmp, ","); f; f = strtok(NULL, ",")) { FILE *m = fopen(f, "r"); unsigned ad, ln; while (m && fscanf(m, "%x %u", &ad, &ln) == 2) for (unsigned k = 0; k < ln && ad + k < RAMSIZE; k++) codemap[ad + k] = 1; if (m) fclose(m); }
            codelog = fopen(getenv("GODS_CODELOG") ? getenv("GODS_CODELOG") : "codewrites.txt", "a"); }
    }
    if (!codemap || a >= RAMSIZE) return;
    if (getenv("GODS_CODEFROM") && (long)frame_count < atol(getenv("GODS_CODEFROM"))) return;
    for (unsigned k = 0; k < n; k++) if (codemap[a + k]) {
        static uint8_t seen[RAMSIZE / 8]; unsigned key = a + k;
        if (seen[key >> 3] & (1 << (key & 7))) continue;
        seen[key >> 3] |= 1 << (key & 7);
        fprintf(codelog, "%06X %u %06X f%llu val=%X old=%02X%c", a, n, (unsigned)m68k_get_reg(NULL, M68K_REG_PPC), (unsigned long long)frame_count, v, ram[a + k], 10); fflush(codelog);
        break;
    }
}

void m68k_write_memory_8(unsigned int a, unsigned int v)
{
    a &= 0xFFFFFF;
    codew(a, v, 1);
    if (a < RAMSIZE) { ram[a] = (uint8_t)v; return; }
    if (a >= 0xFF8000) io_write8(a, (uint8_t)v);
}

void m68k_write_memory_16(unsigned int a, unsigned int v)
{
    a &= 0xFFFFFF;
    codew(a, v, 2);
    if (a < RAMSIZE - 1) { ram[a] = (uint8_t)(v >> 8); ram[a + 1] = (uint8_t)v; return; }
    if (a >= 0xFF8000) { io_write8(a, (uint8_t)(v >> 8)); io_write8(a + 1, (uint8_t)v); }
}

void m68k_write_memory_32(unsigned int a, unsigned int v)
{
    m68k_write_memory_16(a, v >> 16);
    m68k_write_memory_16(a + 2, v & 0xFFFF);
}

uint32_t machine_pc(void) { return m68k_get_reg(NULL, M68K_REG_PC); }
#endif
#ifdef NATIVE
uint32_t machine_pc(void) { return 0; }
#endif

/* ------------------------------------------------------------------------------------------ */
/* arranque, instantanea y bucle de fotogramas                                                 */
/* ------------------------------------------------------------------------------------------ */
#ifdef NATIVE
#ifndef BOOTFLOW
extern int g_dispatch(uint32_t pc);
#endif
#endif
int machine_init(void)
{
#if defined(NATIVE) && !defined(BOOTFLOW)
    native_set_dispatch(g_dispatch);
#endif
#ifndef NATIVE
    m68k_init();
    m68k_set_cpu_type(M68K_CPU_TYPE_68000);
#endif
    return 0;
}

static uint32_t be32(const uint8_t *p) { return ((uint32_t)p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3]; }

int machine_load_snapshot(const char *path)
{
    FILE *f = fopen(path, "rb");
    if (!f) return -1;
    static uint8_t head[84 + 64 + 112 + 32 + 4];
    if (fread(head, 1, sizeof head, f) != sizeof head || memcmp(head, "GSNP", 4)) { fclose(f); return -2; }
    { size_t got = fread(ram, 1, 0x100000, f); if (got < 0x100000) { fclose(f); return -3; } memset(ram + 0x100000, 0, RAMSIZE - 0x100000); }
    { extern void host_cam_snap_set(const uint8_t *, int); uint8_t tr[20]; size_t nt = fread(tr, 1, sizeof tr, f); host_cam_snap_set(tr, (int)nt); }       /* las partidas guardadas solo llevan el 1 MB del ST */
    fclose(f);
    const uint8_t *p = head + 4;
    uint32_t pc = be32(p), sr = be32(p + 4); p += 8;
    uint32_t d[8], a[8];
    for (int i = 0; i < 8; i++) d[i] = be32(p + 4 * i);
    p += 32;
    for (int i = 0; i < 8; i++) a[i] = be32(p + 4 * i);
    p += 32;
    uint32_t usp = be32(p), isp = be32(p + 4); p += 8;
    const uint8_t *m = p; p += 64;
    const uint8_t *v = p; p += 112;
    const uint8_t *pal = p; p += 32;
    /* hardware */
    { extern int host_track_reset; host_track_reset = 1; }
    memset(&mfp, 0, sizeof mfp);
    mfp.gpip = 0xFF; mfp.aer = m[3]; mfp.ddr = m[5]; mfp.iera = m[7]; mfp.ierb = m[9];
    mfp.imra = m[0x13]; mfp.imrb = m[0x15]; mfp.vr = m[0x17];
    mfp.tcr_a = m[0x19]; mfp.tcr_b = m[0x1B]; mfp.tcr_cd = m[0x1D];
    mfp.tdr[0] = m[0x1F]; mfp.tdr[1] = m[0x21]; mfp.tdr[2] = m[0x23]; mfp.tdr[3] = m[0x25];
    for (int t = 0; t < 4; t++) mfp.tcur[t] = mfp.tdr[t];
    vid.base_hi = v[1]; vid.base_mid = v[3]; vid.base_lo = v[0x0D]; vid.sync = sync_apply(v[0x0A]); vid.linewid = v[0x0F];
    vid.res = v[0x60]; vid.hscroll = v[0x65]; vid.latched = vid_base();
    for (int i = 0; i < 16; i++) vid.pal[i] = (uint16_t)((pal[2 * i] << 8) | pal[2 * i + 1]) & 0x0FFF;
    memset(&kb, 0, sizeof kb); kb.joy_report = 1; kb.ctrl = 0x96;
    mfp_irq = vbl_pending = 0;
    /* CPU */
#ifdef NATIVE
    d0 = d[0]; d1 = d[1]; d2 = d[2]; d3 = d[3]; d4 = d[4]; d5 = d[5]; d6 = d[6]; d7 = d[7];
    a0 = a[0]; a1 = a[1]; a2 = a[2]; a3 = a[3]; a4 = a[4]; a5 = a[5]; a6 = a[6];
    sr_sys = sr & 0xFF00; set_ccr(sr);
    if (sr & 0x2000) { a7 = isp; other_sp = usp; } else { a7 = usp; other_sp = isp; }
    { extern void host_prog_eng(void); host_prog_eng(); }
    native_start(pc);
    return 0;
#else
    m68k_pulse_reset();
    m68k_set_reg(M68K_REG_SR, sr);
    m68k_set_reg(M68K_REG_USP, usp);
    m68k_set_reg(M68K_REG_ISP, isp);
    for (int i = 0; i < 8; i++) m68k_set_reg(M68K_REG_D0 + i, d[i]);
    for (int i = 0; i < 7; i++) m68k_set_reg(M68K_REG_A0 + i, a[i]);
    m68k_set_reg(M68K_REG_PC, pc);
    (void)a[7];
    return 0;
#endif
}

extern int host_slow;
#define CPU_FAST 32                                          /* motor del juego: CPU ~32 veces la del ST (sin ralentizaciones por sprites) salvo "velocidad original" */
int machine_cpu_original = 0;
int host_in_engine(void), host_boot_fast(void);
int native_budget = 0;       /* 0 = ciclos por linea de la maquina real (508); --budget n lo fuerza */      /* instrucciones emuladas por linea de video (~512 ciclos / ~8 ciclos por instruccion) */
#ifdef NATIVE
extern int native_replay;
#endif
#ifdef NATIVE
static void native_check_irq(void)
{
    static int tr = -1; if (tr < 0) tr = getenv("GODS_MFPLOG") != NULL;
    for (int n = 0; n < 8; n++) {
        int l = irq_level;
        if (tr && l > 0 && frame_count % 200 == 0 && n == 0)
            fprintf(stderr, "[f%llu] irq=%d mascara=%d mfp=%d vbl=%d iera=%02X imra=%02X tcr_a=%02X tdr_a=%02X cur_a=%02X%c",
                    (unsigned long long)frame_count, l, native_irq_mask(), mfp_irq, vbl_pending, mfp.iera, mfp.imra, mfp.tcr_a, mfp.tdr[0], mfp.tcur[0], 10);
        if (l <= 0 || l <= native_irq_mask()) break;
        int vec = host_int_ack(l);
        if (vec == (int)M68K_INT_ACK_AUTOVECTOR) vec = 24 + l;
        native_irq(rd32((uint32_t)vec * 4), l);
    }
}
#endif

void host_apply_enemy_mode(void);
void host_apply_cheats(void);
void host_apply_rapid_fire(void);
void host_apply_wide(void);
/* Un fotograma en el que el programa del juego no avanza (fundidos largos, machine_fade_block) pero sus interrupciones si (VBL y temporizadores: el sonido). Sin el, el efecto que sonaba
 * al empezar la primera partida se cortaba mientras duraba el fundido a negro. No se dibuja ni cuenta como fotograma; el presupuesto de CPU del programa se deja como estaba. */
void machine_run_held_frame(void)
{
    int hz60 = machine_hz60();
    int lines = hz60 ? 263 : 313, lcyc = hz60 ? 508 : 512, dstart = hz60 ? 34 : 63;
    int32_t keep = cpu_budget;
    vbl_pending = 1; update_cpu_irq();
    cur_lines = lines; ym_nev = 0;
    for (int line = 0; line < lines; line++) {
        cur_line = line; ym_in_line = 0;
        int disp = line - dstart;
        if (disp >= 0 && disp < SCR_H) timer_b_pulse();
#ifdef NATIVE
        if (!native_replay) native_check_irq();
#endif
        mfp_advance(lcyc);
    }
    cpu_budget = keep;
}

void machine_run_frame(void)
{
    host_apply_enemy_mode();
    host_apply_cheats();
    host_apply_rapid_fire();
    host_apply_wide();
    int hz60 = machine_hz60();
    int lines = hz60 ? 263 : 313, lcyc = hz60 ? 508 : 512, dstart = hz60 ? 34 : 63;
    static int debt;
    vbl_pending = 1; update_cpu_irq();
    cur_lines = lines; ym_nev = 0;
    for (int line = 0; line < lines; line++) {
        cur_line = line; ym_in_line = 0;
        int disp = line - dstart;
        if (disp == 0) vid.latched = vid_base();
        if (disp >= 0 && disp < SCR_H) timer_b_pulse();
        int want = lcyc - debt;
#ifdef NATIVE
        if (!native_replay) native_check_irq();
        cpu_speed = (!native_budget && !machine_cpu_original && !host_slow && (host_in_engine() || host_boot_fast())) ? CPU_FAST : 1;
        line_b0 = native_budget ? native_budget : lcyc * cpu_speed;
        native_run(line_b0);
        debt = 0; (void)want;
#else
        int ran = want > 0 ? m68k_execute(want) : 0;
        debt = ran - want;
#endif
        mfp_advance(lcyc);
        if (disp >= 0 && disp < SCR_H) render_line(disp);
    }
    if (machine_end_ticker) for (int y = 192; y < 200 && y < SCR_H; y++) {          /* rotulo del cuadro final (hostfns.c, host_end_ticker): la imagen no trae su barra; en las lineas con solo los indices 0 y 2, el 0 va con el color de la barra (4) y el texto con el del juego (6) */
        int ok = 1; for (int x = 0; x < 320 && ok; x++) ok = !(line_idx[y][x] & 13);
        if (ok) { line_pal[y][0] = line_pal[y][4]; line_pal[y][2] = line_pal[y][6]; }
    }
    { static uint32_t prevfb[SCR_W * SCR_H]; static uint32_t pbase; int sl = fd_slow();
      if (sl && !xf_on) memcpy(prevfb, framebuf, sizeof prevfb);                 /* lo ultimo que se ha ensenado */
      hold_update();
      fade_update();
      machine_resolve_frame();
      if (sl && !xf_on && !hold_on && pbase && vid.latched != pbase && !pal_black(line_pal[100])) {
          long eq = 0, n = 0; for (int i = 0; i < SCR_W * SCR_H; i += 3) { n++; eq += (framebuf[i] & 0xFFFFFF) == (prevfb[i] & 0xFFFFFF); }
          if (eq * 100 >= n * 75 && eq * 100 < n * 97) {          /* solo cambios grandes (el casco con y sin "Loading game": 83 % igual); las flechas del menu y las letras de la contrasena (99 %) cambian en el acto: el fundido paraba el juego (sonido a trozos, contrasena a saltos) */ memcpy(xf_from, prevfb, sizeof xf_from); xf_on = 1; xf_t = 0; machine_resolve_frame(); if (getenv("GODS_FADELOG")) fprintf(stderr, "[f%llu] fundido cruzado (%.1f %% igual)%c", (unsigned long long)frame_count, eq * 100.0 / n, 10); }
      }
      pbase = vid.latched; }
    { static int fl = -1; if (fl < 0) fl = getenv("GODS_FRLOG") != NULL; if (fl) { int nz[3] = { 0, 0, 0 }; for (int y = 0; y < 192; y++) for (int x = 0; x < 320; x += 4) if (line_idx[y][x]) nz[y / 64]++; fprintf(stderr, "[f%llu] base=%06X pal1=%03X pal8=%03X tercios %d %d %d%c", (unsigned long long)frame_count, vid.latched, line_pal[100][1], line_pal[100][8], nz[0], nz[1], nz[2], 10); } }          /* prueba: cada fotograma, pagina, paleta y pixeles no nulos por tercio */
    { static int pl = -1; static uint16_t lp[16]; static int pln = -1; if (pl < 0) { pl = getenv("GODS_PALLOG") != NULL; pln = pl && atoi(getenv("GODS_PALLOG")) > 1 ? atoi(getenv("GODS_PALLOG")) : 100; } if (pl && memcmp(lp, line_pal[pln], sizeof lp)) { memcpy(lp, line_pal[pln], sizeof lp); fprintf(stderr, "[f%llu] base=%06X pal%d", (unsigned long long)frame_count, vid_base(), pln); for (int i = 0; i < 16; i++) fprintf(stderr, " %03X", lp[i] & 0xFFF); { int h[16] = { 0 }; for (int x = 0; x < 320; x++) h[line_idx[pln][x] & 15]++; fprintf(stderr, " | indices"); for (int i = 0; i < 16; i++) if (h[i]) fprintf(stderr, " %d:%d", i, h[i]); } fprintf(stderr, "%c", 10); } }          /* prueba: paleta de la linea 100 (o la de GODS_PALLOG=linea) cuando cambia, con los indices que usa */
    { static int vf = -1; if (vf < 0) vf = getenv("GODS_VIDFR") != NULL; if (vf && frame_count < 400) { int nz = 0; for (int i = 0; i < SCR_W * SCR_H; i++) if (framebuf[i] & 0xFFFFFFu) nz++; fprintf(stderr, "[f%llu] base=%06X pal=%03X %03X %03X %03X visibles=%d en_negro=%d%c", (unsigned long long)frame_count, vid_base(), vid.pal[0], vid.pal[1], vid.pal[2], vid.pal[15], nz, host_blank_video(0), 10); } }
    { static long ra = -2, rb; static char rd[600]; if (ra == -2) { const char *e = getenv("GODS_RAMDUMP"); ra = -1; if (e) sscanf(e, "%ld:%ld:%599s", &ra, &rb, rd); }          /* prueba: la RAM de cada fotograma entre ra y rb en rd/ramNNNN.bin */
      if (ra >= 0 && (long)frame_count >= ra && (long)frame_count <= rb) { char pth[700]; snprintf(pth, sizeof pth, "%s/ram%04ld.bin", rd, (long)frame_count); FILE *f = fopen(pth, "wb"); if (f) { fwrite(ram, 1, 0x100000, f); fclose(f); } } }
#if defined(NATIVE) && defined(FNTRACE)
    { extern uint32_t fn_ring[64]; extern int fn_ri; static long fa = -2, fb; if (fa == -2) { const char *e = getenv("GODS_FNRING"); fa = -1; if (e) sscanf(e, "%ld:%ld", &fa, &fb); }          /* prueba: ultimas rutinas de cada fotograma entre fa y fb */
      if (fa >= 0 && (long)frame_count >= fa && (long)frame_count <= fb) { fprintf(stderr, "[f%llu] rutinas:", (unsigned long long)frame_count); for (int i = 1; i <= 16; i++) fprintf(stderr, " %06X", fn_ring[(fn_ri - i) & 63]); fprintf(stderr, "%c", 10); } }
#endif
    frame_count++;
}

void machine_trap(int pc) { pc_stop_at = pc; if (getenv("GODS_TRAPN")) pc_stop_n = atoi(getenv("GODS_TRAPN")); }
void machine_dump(void)
{
#ifdef NATIVE
    printf("A7=%06X D0=%08X D1=%08X A0=%06X A1=%06X vbl=%d mfp_irq=%d iera=%02X imra=%02X tcr_b=%02X tdr_b=%02X\n",
           a7, d0, d1, a0, a1, vbl_pending, mfp_irq, mfp.iera, mfp.imra, mfp.tcr_b, mfp.tdr[1]);
#else
    printf("PC=%06X SR=%04X A7=%06X D0=%08X D1=%08X A0=%06X A1=%06X vbl=%d mfp_irq=%d iera=%02X imra=%02X tcr_b=%02X tdr_b=%02X\n",
           (unsigned)m68k_get_reg(NULL, M68K_REG_PC), (unsigned)m68k_get_reg(NULL, M68K_REG_SR), (unsigned)m68k_get_reg(NULL, M68K_REG_A7),
           (unsigned)m68k_get_reg(NULL, M68K_REG_D0), (unsigned)m68k_get_reg(NULL, M68K_REG_D1), (unsigned)m68k_get_reg(NULL, M68K_REG_A0),
           (unsigned)m68k_get_reg(NULL, M68K_REG_A1), vbl_pending, mfp_irq, mfp.iera, mfp.imra, mfp.tcr_b, mfp.tdr[1]);
#endif
}

#ifndef NATIVE
/* guarda el estado actual en el mismo formato de instantanea que lee machine_load_snapshot (para arrancar el nucleo nativo en una rutina) */
static void put32(uint8_t *p, uint32_t v) { p[0] = v >> 24; p[1] = v >> 16; p[2] = v >> 8; p[3] = v; }

int machine_save_snapshot(const char *path)
{
    static uint8_t head[84 + 64 + 112 + 32 + 4];
    memset(head, 0, sizeof head);
    memcpy(head, "GSNP", 4);
    uint8_t *p = head + 4;
    put32(p, m68k_get_reg(NULL, M68K_REG_PC)); put32(p + 4, m68k_get_reg(NULL, M68K_REG_SR)); p += 8;
    for (int i = 0; i < 8; i++) put32(p + 4 * i, m68k_get_reg(NULL, M68K_REG_D0 + i));
    p += 32;
    for (int i = 0; i < 8; i++) put32(p + 4 * i, m68k_get_reg(NULL, M68K_REG_A0 + i));
    p += 32;
    put32(p, m68k_get_reg(NULL, M68K_REG_USP)); put32(p + 4, m68k_get_reg(NULL, M68K_REG_ISP)); p += 8;
    uint8_t *m = p; p += 64;
    uint8_t *v = p; p += 112;
    uint8_t *pal = p;
    m[3] = mfp.aer; m[5] = mfp.ddr; m[7] = mfp.iera; m[9] = mfp.ierb; m[0x13] = mfp.imra; m[0x15] = mfp.imrb; m[0x17] = mfp.vr;
    m[0x19] = mfp.tcr_a; m[0x1B] = mfp.tcr_b; m[0x1D] = mfp.tcr_cd;
    m[0x1F] = mfp.tdr[0]; m[0x21] = mfp.tdr[1]; m[0x23] = mfp.tdr[2]; m[0x25] = mfp.tdr[3];
    v[1] = vid.base_hi; v[3] = vid.base_mid; v[0x0D] = vid.base_lo; v[0x0A] = vid.sync; v[0x0F] = vid.linewid; v[0x60] = vid.res; v[0x65] = vid.hscroll;
    for (int i = 0; i < 16; i++) { pal[2 * i] = vid.pal[i] >> 8; pal[2 * i + 1] = (uint8_t)vid.pal[i]; }
    FILE *f = fopen(path, "wb");
    if (!f) return -1;
    fwrite(head, 1, sizeof head, f); fwrite(ram, 1, RAMSIZE, f); fclose(f);
    return 0;
}
#endif

#ifdef NATIVE
/* Partida guardada: estado del 68000 y de la maquina en el cambio de pagina del motor ($1ECB0, con su direccion de retorno en la pila del 68000), en el formato
 * de instantanea que lee machine_load_snapshot (el programa recompilado se reanuda en ese punto, como al arrancar desde una instantanea). Solo desde ese gancho. */
static void put32n(uint8_t *p, uint32_t v) { p[0] = v >> 24; p[1] = v >> 16; p[2] = v >> 8; p[3] = v; }
int machine_save_state(const char *path)
{
    static uint8_t head[84 + 64 + 112 + 32 + 4];
    memset(head, 0, sizeof head);
    memcpy(head, "GSNP", 4);
    uint8_t *p = head + 4;
    uint32_t sr = get_sr(), usp, isp;
    if (sr & 0x2000) { isp = a7; usp = other_sp; } else { usp = a7; isp = other_sp; }
    put32n(p, 0x1ECB0); put32n(p + 4, sr); p += 8;
    uint32_t dd[8] = { d0, d1, d2, d3, d4, d5, d6, d7 }, aa[8] = { a0, a1, a2, a3, a4, a5, a6, 0 };
    for (int i = 0; i < 8; i++) put32n(p + 4 * i, dd[i]);
    p += 32;
    for (int i = 0; i < 8; i++) put32n(p + 4 * i, aa[i]);
    p += 32;
    put32n(p, usp); put32n(p + 4, isp); p += 8;
    uint8_t *m = p; p += 64;
    uint8_t *v = p; p += 112;
    uint8_t *pal = p;
    m[3] = mfp.aer; m[5] = mfp.ddr; m[7] = mfp.iera; m[9] = mfp.ierb; m[0x13] = mfp.imra; m[0x15] = mfp.imrb; m[0x17] = mfp.vr;
    m[0x19] = mfp.tcr_a; m[0x1B] = mfp.tcr_b; m[0x1D] = mfp.tcr_cd;
    m[0x1F] = mfp.tdr[0]; m[0x21] = mfp.tdr[1]; m[0x23] = mfp.tdr[2]; m[0x25] = mfp.tdr[3];
    v[1] = vid.base_hi; v[3] = vid.base_mid; v[0x0D] = vid.base_lo; v[0x0A] = vid.sync; v[0x0F] = vid.linewid; v[0x60] = vid.res; v[0x65] = vid.hscroll;
    for (int i = 0; i < 16; i++) { pal[2 * i] = vid.pal[i] >> 8; pal[2 * i + 1] = (uint8_t)vid.pal[i]; }
    FILE *f = fopen(path, "wb");
    if (!f) return -1;
    int ok = fwrite(head, 1, sizeof head, f) == sizeof head && fwrite(ram, 1, 0x100000, f) == 0x100000;
    { extern void host_cam_snap_get(uint8_t *); uint8_t tr[20]; host_cam_snap_get(tr); if (ok) fwrite(tr, 1, sizeof tr, f); }          /* tras el 1 MB: la camara original oculta del area ampliada (hostfns.c); los lectores antiguos no la leen */
    fclose(f);
    return ok ? 0 : -2;
}
#endif

#ifndef NATIVE
/* ------------------------------------------------------------------------------------------ */
/* arranque desde el disquete: TOS minimo (trap #1, #13, #14 por ganchos de PC)                */
/* ------------------------------------------------------------------------------------------ */
#include "tos.h"
#define BOOTADDR 0x8000
#define STUB     0x500
static uint32_t R16(uint32_t a) { return (ram[a] << 8) | ram[a + 1]; }
static uint32_t R32(uint32_t a) { return (R16(a) << 16) | R16(a + 2); }
static void W16(uint32_t a, uint32_t v) { ram[a] = v >> 8; ram[a + 1] = (uint8_t)v; }
static void W32(uint32_t a, uint32_t v) { W16(a, v >> 16); W16(a + 2, v & 0xFFFF); }
void tos_wr8(uint32_t a, uint8_t v) { if (a < RAMSIZE) ram[a] = v; }
static int toslog;

static int cur_disk(void) { return R16(0x1ed84) == 0x6432 ? 1 : 0; }

static void tos_trap_hook(uint32_t pc)
{
    uint32_t sp = m68k_get_reg(NULL, M68K_REG_ISP);
    uint32_t sr = R16(sp), ret = R32(sp + 2), a = sp + 6, d0 = 0;
    int kind = pc - STUB;                                  /* 0: gemdos, 2: bios, 4: xbios */
    if (sr & 0x2000) {} else a = m68k_get_reg(NULL, M68K_REG_USP);
    uint32_t fn = R16(a);
    if (toslog) fprintf(stderr, "TRAP %s fn=%u ret=%06X\n", kind == 0 ? "gemdos" : kind == 2 ? "bios" : "xbios", fn, ret);
    if (kind == 4) {
        switch (fn) {
        case 5:  { uint32_t phys = R32(a + 6); int rez = (int16_t)R16(a + 10);
                   if (phys != 0xFFFFFFFFu) { vid.base_hi = phys >> 16; vid.base_mid = phys >> 8; vid.base_lo = phys; }
                   if (rez >= 0) vid.res = rez & 3;
                   break; }
        case 8:  { uint32_t buf = R32(a + 2); int dev = R16(a + 10), sec = R16(a + 12), trk = R16(a + 14), side = R16(a + 16), cnt = R16(a + 18);
                   uint32_t lba = ((uint32_t)trk * 2 + side) * 10 + (sec - 1);
                   int dn = cur_disk(); (void)dev;
                   if (tos_log_reads) fprintf(stderr, "FLOPRD disco %d lba %u (%u sectores) -> %06X\n", dn + 1, lba, cnt, buf);
                   d0 = tos_read_sectors(dn, lba, cnt, buf) ? (uint32_t)-1 : 0;
                   break; }
        case 2: case 3: d0 = (vid.base_hi << 16) | (vid.base_mid << 8) | vid.base_lo; break;
        case 4:  d0 = 0; break;
        case 6:  { uint32_t p = R32(a + 2); for (int i = 0; i < 16; i++) vid.pal[i] = R16(p + 2 * i) & 0x0FFF; break; }
        case 7:  { int n = R16(a + 2) & 15; int c = (int16_t)R16(a + 4); if (c >= 0) vid.pal[n] = c & 0x0FFF; d0 = vid.pal[n]; break; }
        case 37: break;                                    /* Vsync */
        case 38: { uint32_t rt = R32(a + 2), nsp = sp + 6 - 4;       /* Supexec: la rutina vuelve directamente al llamador */
                   W32(nsp, ret); m68k_set_reg(M68K_REG_ISP, nsp); m68k_set_reg(M68K_REG_SR, sr); m68k_set_reg(M68K_REG_PC, rt); return; }
        default: fprintf(stderr, "XBIOS %u sin implementar\n", fn); break;
        }
    } else if (kind == 2) {
        switch (fn) {
        case 5:  { uint32_t vec = R16(a + 2), nv = R32(a + 4); uint32_t ad = (vec & 0xFFFF) * 4;
                   d0 = R32(ad); if (nv != 0xFFFFFFFFu && ad < 0x400) W32(ad, nv); break; }
        case 11: d0 = 0; break;                            /* Kbshift */
        default: fprintf(stderr, "BIOS %u sin implementar\n", fn); break;
        }
    } else {
        switch (fn) {
        case 0x20: d0 = 0; break;                          /* Super: ya estamos en supervisor */
        case 9:    { uint32_t s = R32(a + 2); while (ram[s]) { fputc(ram[s], stderr); s++; } break; }
        default: fprintf(stderr, "GEMDOS %u sin implementar\n", fn); break;
        }
    }
    m68k_set_reg(M68K_REG_D0, d0);
    m68k_set_reg(M68K_REG_ISP, sp + 6);
    m68k_set_reg(M68K_REG_SR, sr);
    m68k_set_reg(M68K_REG_PC, ret);
}

/* gancho del controlador de disquete del cargador original (0x76082): d0 b0=unidad, d1.w=sector logico, d2.w=cantidad, a0=destino */
static void flop_driver_hook(uint32_t pc)
{
    (void)pc;
    uint32_t d0 = m68k_get_reg(NULL, M68K_REG_D0), d1 = m68k_get_reg(NULL, M68K_REG_D1) & 0xFFFF, d2 = m68k_get_reg(NULL, M68K_REG_D2) & 0xFFFF;
    uint32_t a0 = m68k_get_reg(NULL, M68K_REG_A0);
    uint32_t sp = m68k_get_reg(NULL, M68K_REG_SP), ret = R32(sp);
    int dn = cur_disk();
    fprintf(stderr, "[f%llu] DRIVER disco %d d0=%08X lba %u (%u sectores) -> %06X  desde %06X%c", (unsigned long long)frame_count, dn + 1, d0, d1, d2, a0, ret, 10);
    int rc = tos_read_sectors(dn, d1, d2, a0);
    m68k_set_reg(M68K_REG_D0, rc ? 1 : 0);
    m68k_set_reg(M68K_REG_SP, sp + 4);
    m68k_set_reg(M68K_REG_PC, ret);
}

/* RUNME salta la proteccion: cuando el cargador de ficheros va a "volver" al codigo cargado en 0x44FF4 se continua en 0x6368 */
static void protection_skip_hook(uint32_t pc)
{
    uint32_t sp = m68k_get_reg(NULL, M68K_REG_SP);
    if (R32(sp) == 0x44ff4) { fprintf(stderr, "proteccion omitida -> 6368%c", 10); m68k_set_reg(M68K_REG_PC, 0x6368); }
    (void)pc;
}

int machine_boot(const char *go1, const char *go2)
{
    int rc = tos_load_disks(go1, go2);
    if (rc) return rc;
    memset(ram, 0, RAMSIZE);
    toslog = getenv("GODS_TOSLOG") != NULL; tos_log_reads = 1;
    uint32_t n;
    memcpy(ram + BOOTADDR, tos_disk(0, &n), 512);
    W32(0x42e, 0x400000); W16(0x4a6, 2);
    for (int k = 0; k < 3; k++) { ram[STUB + 2 * k] = 0x4E; ram[STUB + 2 * k + 1] = 0x71; machine_add_pc_hook(STUB + 2 * k, tos_trap_hook); }
    machine_add_pc_hook(0x76082, flop_driver_hook);
    machine_add_pc_hook(0x6e3a, flop_driver_hook);
    machine_add_pc_hook(0x2c58, protection_skip_hook);
    W32(0x84, STUB); W32(0xB4, STUB + 2); W32(0xB8, STUB + 4);
    ram[STUB + 0x10] = 0x4E; ram[STUB + 0x11] = 0x73;                       /* RTE para las interrupciones que el TOS ignora */
    for (uint32_t v = 0x60; v <= 0x7C; v += 4) W32(v, STUB + 0x10);
    for (uint32_t v = 0x100; v <= 0x13C; v += 4) W32(v, STUB + 0x10);
    memset(&mfp, 0, sizeof mfp); mfp.gpip = 0xFF; mfp.vr = 0x40;
    memset(&kb, 0, sizeof kb); kb.joy_report = 1; kb.ctrl = 0x96;
    vid.sync = sync_apply(0xFE); vid.latched = vid_base();
    m68k_pulse_reset();
    m68k_set_reg(M68K_REG_ISP, 0x7000);
    m68k_set_reg(M68K_REG_SR, 0x2700);
    m68k_set_reg(M68K_REG_PC, BOOTADDR);
    return 0;
}
#endif

int machine_pal_transitions(void) { int n = 0; for (int y = 1; y < 192; y++) for (int c = 0; c < 16; c++) if (line_pal[y][c] != line_pal[y - 1][c]) n++; return n; }
