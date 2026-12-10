/* logo_hd.c - logo grande de GODS con mas colores (opcion "logo_hd"). El juego dibuja el logo (G O D S) desde su hoja cgodfont.pi1; aqui, en las pantallas
 * que pasan por machine_resolve_frame (intro, titulo...; jugando un nivel no se busca), se busca cada letra en los indices que se ensenan (todos sus pixeles con el mismo indice que
 * en la hoja, o con otros indices que casen uno a uno) y los pixeles que cambian (logo_hd.h: solo la diferencia con la hoja del disco, generada por tools/logo/logo_diff.py) se pintan con su color
 * nuevo, con el brillo que tenga ese indice en la paleta que se ensena respecto a la de la hoja (asi siguen los fundidos). GODS_LOGOLOG=1: donde se encuentra. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <math.h>
#include "machine.h"
#include "logo_hd.h"

int logo_hd_on = 1;
extern uint64_t frame_count;
const uint8_t *machine_shown_indices(int y);
size_t skin_st_file(const char *name, uint8_t *out, size_t max);

#define NL 4
static uint8_t lidx[LOGO_SH][LOGO_SW]; static uint32_t lnew[LOGO_SH][LOGO_SW]; static uint16_t lpal[16];
static unsigned dark;          /* indices de la hoja con color oscuro (ver match) */
typedef struct { int x0, x1, y0, y1, n, px, py, found, fx, fy; uint16_t *pts; uint8_t map[16]; } Letter;          /* map: indice de la hoja -> indice en pantalla */          /* pts: (dy << 8 | dx) de sus pixeles opacos, respecto a (x0, y0) */
static Letter L[NL]; static int ready = -1;

static int init(void)
{
    static uint8_t d[40000];
    if (skin_st_file("cgodfont.pi1", d, sizeof d) < 32034) return 0;
    for (int c = 0; c < 16; c++) { lpal[c] = (uint16_t)((d[2 + 2 * c] << 8) | d[3 + 2 * c]); if (((lpal[c] >> 8) & 7) + ((lpal[c] >> 4) & 7) + (lpal[c] & 7) <= 3) dark |= 1u << c; }
    for (int y = 0; y < LOGO_SH; y++) for (int g = 0; g < 20 && g * 16 < LOGO_SX0 + LOGO_SW; g++) {
        const uint8_t *p = d + 34 + (size_t)(LOGO_SY0 + y) * 160 + (size_t)g * 8;
        for (int i = 0; i < 16; i++) { int x = g * 16 + i - LOGO_SX0, b = 15 - i, v = 0; if (x < 0 || x >= LOGO_SW) continue;
            for (int k = 0; k < 4; k++) v |= ((((p[2 * k] << 8) | p[2 * k + 1]) >> b) & 1) << k;
            lidx[y][x] = (uint8_t)v; }
    }
    for (int i = 0; i < LOGO_N; i++) lnew[logo_pos[i] / LOGO_SW][logo_pos[i] % LOGO_SW] = logo_rgb[i] | 0xFF000000u;
    int n = 0;          /* letras: tramos de columnas con algun pixel opaco */
    for (int x = 0; x < LOGO_SW && n < NL; ) {
        int any = 0; for (int y = 0; y < LOGO_SH; y++) any |= lidx[y][x] != 0;
        if (!any) { x++; continue; }
        Letter *l = &L[n]; l->x0 = x; l->y0 = LOGO_SH; l->y1 = -1;
        for (; x < LOGO_SW; x++) { int a = 0; for (int y = 0; y < LOGO_SH; y++) if (lidx[y][x]) { a = 1; if (y < l->y0) l->y0 = y; if (y > l->y1) l->y1 = y; } if (!a) break; }
        l->x1 = x - 1;
        for (int y = l->y0; y <= l->y1; y++) for (int xx = l->x0; xx <= l->x1; xx++) l->n += lidx[y][xx] != 0;
        if (l->n < 200) { memset(l, 0, sizeof *l); continue; }
        l->pts = (uint16_t *)malloc(sizeof(uint16_t) * (size_t)l->n); int k = 0;
        /* primero un pixel del medio (descarta deprisa las posiciones que no son) y luego el resto */
        int cy = (l->y0 + l->y1) / 2; for (int xx = l->x0; xx <= l->x1; xx++) if (lidx[cy][xx]) { l->pts[k++] = (uint16_t)((cy - l->y0) << 8 | (xx - l->x0)); break; }
        for (int y = l->y0; y <= l->y1; y++) for (int xx = l->x0; xx <= l->x1; xx++) if (lidx[y][xx] && !(k && l->pts[0] == (uint16_t)((y - l->y0) << 8 | (xx - l->x0)))) l->pts[k++] = (uint16_t)((y - l->y0) << 8 | (xx - l->x0));
        { uint16_t *t = (uint16_t *)malloc(sizeof(uint16_t) * (size_t)k); int j = 0;          /* los pixeles oscuros (contorno) al final: un fondo liso se descarta en el primer pixel */
          for (int pass = 0; pass < 2; pass++) for (int i = 0; i < k; i++) { int dk = dark >> lidx[l->y0 + (l->pts[i] >> 8)][l->x0 + (l->pts[i] & 255)] & 1; if (dk == pass) t[j++] = l->pts[i]; }
          memcpy(l->pts, t, sizeof(uint16_t) * (size_t)k); free(t); }
        l->n = k; n++;
    }
    return n == NL;
}

/* La letra esta en (X, Y) si casi todos sus pixeles casan con una correspondencia uno a uno entre los indices de la hoja y los de la pantalla (el titulo usa
 * los de la hoja; la intro, que es otro programa, otros). Se admiten unos pocos pixeles distintos (el juego dibuja la G con dos): 2 en los primeros 64
 * (asi un fondo liso se descarta enseguida) y el 1 % en total. Los colores oscuros de la hoja (el contorno: indices 2 y 8) pueden ir al mismo indice de la
 * pantalla (en la intro van juntos); los demas, uno a uno. */
static int match(Letter *l, int X, int Y, const uint8_t *const *rows)
{
    int bad = 0, lim = l->n / 100; unsigned used = 0; uint8_t m[16]; memset(m, 0xFF, sizeof m);
    for (int i = 0; i < l->n; i++) { int dy = l->pts[i] >> 8, dx = l->pts[i] & 255, v = rows[Y + dy][X + dx] & 15, s = lidx[l->y0 + dy][l->x0 + dx], ok;
        if (m[s] == 0xFF) { ok = (!(used >> v & 1) && v) || (dark >> s & 1);          /* el indice 0 (el fondo) solo para los oscuros */ if (ok) { m[s] = (uint8_t)v; if (!(dark >> s & 1)) used |= 1u << v; } } else ok = m[s] == v;
        if (!ok && ++bad > (i < 64 ? 2 : lim)) return 0; }
    memcpy(l->map, m, sizeof m);
    return 1;
}

/* machine.c (resolve de las pantallas fijas): fb = imagen de 320 x 200 ya en color, col = colores de cada indice en cada linea */
static void apply(uint32_t *fb, const uint32_t (*col)[16]);
static void logo_hd_apply2(uint32_t *fb, const uint32_t (*col)[16]);
static void dump(const uint32_t *fb)
{
    { static char *fl; static int init_; if (!init_) { init_ = 1; fl = getenv("GODS_LOGOFB"); }          /* prueba: GODS_LOGOFB=f1,f2...: la imagen de esos fotogramas (320 x 200 ARGB, sin filtros) en logofb_<f>.bin */
      if (fl) { char k[24]; snprintf(k, sizeof k, ",%llu,", (unsigned long long)frame_count); char b2[1100]; snprintf(b2, sizeof b2, ",%s,", fl);
          if (strstr(b2, k)) { char pth[64]; snprintf(pth, sizeof pth, "logofb_%llu.bin", (unsigned long long)frame_count); unsigned lum = 0; for (int q = 0; q < 320 * 200; q += 7) lum += (fb[q] >> 8) & 255; static uint64_t lf; static unsigned best; if (frame_count != lf) { lf = frame_count; best = 0; }          /* la mas luminosa de las del fotograma */
              if (lum >= best && lum) { best = lum; FILE *f = fopen(pth, "wb"); if (f) { fwrite(fb, 4, 320 * 200, f); fclose(f); } } } } }
}
void logo_hd_apply(uint32_t *fb, const uint32_t (*col)[16])
{
    logo_hd_apply2(fb, col); dump(fb);
}
static void logo_hd_apply2(uint32_t *fb, const uint32_t (*col)[16])
{
    static int lg = -1; if (lg < 0) lg = getenv("GODS_LOGOPERF") != NULL;
    if (!lg) { apply(fb, col); return; }
    static double sum; static int n; clock_t t0 = clock(); apply(fb, col); sum += (double)(clock() - t0) / CLOCKS_PER_SEC;
    if (++n == 300) { fprintf(stderr, "[f%llu] logo: %.3f ms de media%c", (unsigned long long)frame_count, sum * 1000.0 / n, 10); sum = 0; n = 0; }          /* GODS_LOGOPERF=1: lo que cuesta */
}
/* Progreso del fundido en la linea Y (0..1). Los fundidos del juego van de un color comun a todos los indices (negro, gris, blanco) a la paleta del logo: lo que se
 * ensena es U + t (original - U). t sale de comparar, entre todos los colores del logo (sin los oscuros, que pueden compartir indice), las diferencias de lo ensenado con
 * las de la paleta de la hoja (minimos cuadrados; U se cancela). El color nuevo es lo ensenado + t (nuevo - original): en los grises lisos t = 0 (gris liso, como en el ST),
 * del blanco al dorado aparece ya la version editada al paso del fundido, y a pleno color t = 1 (el color nuevo). */
static uint8_t M[16]; static double trow[200]; static uint8_t tok[200];
static double fade_t(int Y, const uint32_t (*col)[16], const uint32_t *clean)
{
    if (tok[Y]) return trow[Y];
    double s[16][3], c[16][3], ms[3] = { 0 }, mc[3] = { 0 }; int n = 0;
    for (int ix = 0; ix < 16; ix++) { if ((dark >> ix & 1) || M[ix] > 15) continue;
        for (int k = 0; k < 3; k++) { s[n][k] = (col[Y][M[ix]] >> (16 - 8 * k)) & 255; c[n][k] = (clean[ix] >> (16 - 8 * k)) & 255; ms[k] += s[n][k]; mc[k] += c[n][k]; } n++; }
    double t = 1.0;
    if (n >= 2) { double num = 0, den = 0; for (int k = 0; k < 3; k++) { ms[k] /= n; mc[k] /= n; }
        for (int i = 0; i < n; i++) for (int k = 0; k < 3; k++) { num += (s[i][k] - ms[k]) * (c[i][k] - mc[k]); den += (c[i][k] - mc[k]) * (c[i][k] - mc[k]); }
        if (den > 0) t = num / den; }
    t = t < 0 ? 0 : t > 0.97 ? 1 : t;          /* a pleno color, 1 (el blanco del titulo es algo mas oscuro que el de la hoja) */
    tok[Y] = 1; trow[Y] = t; return t;
}
int host_level_running(void);
static void apply(uint32_t *fb, const uint32_t (*col)[16])
{
    if (!logo_hd_on) return;
    if (host_level_running()) { for (int k = 0; k < NL; k++) L[k].found = 0; return; }          /* jugando un nivel no hay logo: sin buscar (costaba ~3 ms por fotograma) */
    if (ready < 0) ready = init();
    if (!ready) return;
    static const uint8_t *rows[200]; for (int y = 0; y < 200; y++) rows[y] = machine_shown_indices(y);
    uint32_t clean[16]; machine_pal_conv(lpal, clean);
    static int lg = -1; if (lg < 0) lg = getenv("GODS_LOGOLOG") != NULL;
    static unsigned calls; calls++; int merged = 0;
    for (int k = 0; k < NL; k++) {
        Letter *l = &L[k]; int w = l->x1 - l->x0 + 1, h = l->y1 - l->y0 + 1, was = l->found;
        if (!(l->found && match(l, l->fx, l->fy, rows))) {
            l->found = 0;
            if (calls % 6) continue;          /* sin logo a la vista se busca una de cada seis veces (tienda, puntuacion, intro...; el logo siempre entra con un fundido) */
            for (int Y = 0; Y + h <= 200 && !l->found; Y++) for (int X = 0; X + w <= 320; X++) if (match(l, X, Y, rows)) { l->found = 1; l->fx = X; l->fy = Y; break; }
        }
        if (lg && l->found != was) fprintf(stderr, "[f%llu] logo: letra %d %s (%d,%d)%c", (unsigned long long)frame_count, k, l->found ? "en" : "ya no esta", l->fx, l->fy, 10);
        if (!l->found) continue;
        if (!merged) { merged = 1; memset(tok, 0, sizeof tok); memset(M, 0xFF, sizeof M); for (int q = 0; q < NL; q++) if (L[q].found) for (int ix = 0; ix < 16; ix++) if (M[ix] > 15 && L[q].map[ix] < 16) M[ix] = L[q].map[ix]; }          /* indices de la hoja -> pantalla de las letras encontradas (para fade_t) */
        for (int i = 0; i < l->n; i++) {
            int dy = l->pts[i] >> 8, dx = l->pts[i] & 255; uint32_t nc = lnew[l->y0 + dy][l->x0 + dx]; if (!nc) continue;
            int Y = l->fy + dy, X = l->fx + dx, ix = lidx[l->y0 + dy][l->x0 + dx], sv = l->map[ix];
            if (sv > 15 || (rows[Y][X] & 15) != sv) continue;          /* lo que tapa el logo (o los pixeles que el juego dibuja distintos) se queda como esta */
            double t = fade_t(Y, col, clean); if (t <= 0) continue;
            uint32_t s = col[Y][sv], c = clean[ix], o = 0xFF000000u;
            for (int sh = 16; sh >= 0; sh -= 8) { double v = ((s >> sh) & 255) + ((double)((nc >> sh) & 255) - ((c >> sh) & 255)) * t + 0.5; o |= (uint32_t)(v < 0 ? 0 : v > 255 ? 255 : v) << sh; }
            fb[Y * 320 + X] = o;
        }
    }
}
