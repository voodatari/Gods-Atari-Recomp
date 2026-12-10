/* logo_hd.c - logo grande de GODS con mas colores (opcion "logo_hd"). El juego dibuja el logo (G O D S) desde su hoja cgodfont.pi1; aqui, en las pantallas
 * que pasan por machine_resolve_frame (titulo, contrasena...), se busca cada letra en los indices que se ensenan (todos sus pixeles con el mismo indice que
 * en la hoja) y los pixeles que cambian (logo_hd.h: solo la diferencia con la hoja del disco, generada por tools/logo/logo_diff.py) se pintan con su color
 * nuevo, con el brillo que tenga ese indice en la paleta que se ensena respecto a la de la hoja (asi siguen los fundidos). GODS_LOGOLOG=1: donde se encuentra. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "machine.h"
#include "logo_hd.h"

int logo_hd_on = 1;
extern uint64_t frame_count;
const uint8_t *machine_shown_indices(int y);
size_t skin_st_file(const char *name, uint8_t *out, size_t max);

#define NL 4
static uint8_t lidx[LOGO_SH][LOGO_SW]; static uint32_t lnew[LOGO_SH][LOGO_SW]; static uint16_t lpal[16];
typedef struct { int x0, x1, y0, y1, n, px, py, found, fx, fy; uint16_t *pts; } Letter;          /* pts: (dy << 8 | dx) de sus pixeles opacos, respecto a (x0, y0) */
static Letter L[NL]; static int ready = -1;

static int init(void)
{
    static uint8_t d[40000];
    if (skin_st_file("cgodfont.pi1", d, sizeof d) < 32034) return 0;
    for (int c = 0; c < 16; c++) lpal[c] = (uint16_t)((d[2 + 2 * c] << 8) | d[3 + 2 * c]);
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
        l->n = k; n++;
    }
    return n == NL;
}

static int match(const Letter *l, int X, int Y, const uint8_t *const *rows)          /* casi todos sus pixeles con el indice de la hoja (el juego dibuja la G con dos pixeles distintos) */
{
    int bad = 0, lim = l->n / 100;
    for (int i = 0; i < l->n; i++) { int dy = l->pts[i] >> 8, dx = l->pts[i] & 255;
        if ((rows[Y + dy][X + dx] & 15) != lidx[l->y0 + dy][l->x0 + dx] && (!i || ++bad > lim)) return 0; }
    return 1;
}

/* machine.c (resolve de las pantallas fijas): fb = imagen de 320 x 200 ya en color, col = colores de cada indice en cada linea */
void logo_hd_apply(uint32_t *fb, const uint32_t (*col)[16])
{
    if (!logo_hd_on) return;
    if (ready < 0) ready = init();
    if (!ready) return;
    static const uint8_t *rows[200]; for (int y = 0; y < 200; y++) rows[y] = machine_shown_indices(y);
    uint32_t clean[16]; machine_pal_conv(lpal, clean);
    static int lg = -1; if (lg < 0) lg = getenv("GODS_LOGOLOG") != NULL;
    for (int k = 0; k < NL; k++) {
        Letter *l = &L[k]; int w = l->x1 - l->x0 + 1, h = l->y1 - l->y0 + 1, was = l->found;
        if (!(l->found && match(l, l->fx, l->fy, rows))) {
            l->found = 0;
            for (int Y = 0; Y + h <= 200 && !l->found; Y++) for (int X = 0; X + w <= 320; X++) if (match(l, X, Y, rows)) { l->found = 1; l->fx = X; l->fy = Y; break; }
        }
        if (lg && l->found != was) fprintf(stderr, "[f%llu] logo: letra %d %s (%d,%d)%c", (unsigned long long)frame_count, k, l->found ? "en" : "ya no esta", l->fx, l->fy, 10);
        if (!l->found) continue;
        for (int i = 0; i < l->n; i++) {
            int dy = l->pts[i] >> 8, dx = l->pts[i] & 255; uint32_t nc = lnew[l->y0 + dy][l->x0 + dx]; if (!nc) continue;
            int Y = l->fy + dy, X = l->fx + dx, ix = lidx[l->y0 + dy][l->x0 + dx];
            if ((rows[Y][X] & 15) != ix) continue;          /* lo que tapa el logo (o los pixeles que el juego dibuja distintos) se queda como esta */
            uint32_t s = col[Y][ix], c = clean[ix]; unsigned ls = ((s >> 16) & 255) + ((s >> 8) & 255) + (s & 255), lc = ((c >> 16) & 255) + ((c >> 8) & 255) + (c & 255);
            if (!lc) continue;
            double b = (double)ls / lc; uint32_t o = 0xFF000000u;
            for (int sh = 16; sh >= 0; sh -= 8) { double v = ((nc >> sh) & 255) * b + 0.5; o |= (uint32_t)(v > 255 ? 255 : v) << sh; }
            fb[Y * 320 + X] = o;
        }
    }
}
