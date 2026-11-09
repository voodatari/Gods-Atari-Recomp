/* bgrender.c - fondo del nivel dibujado por el anfitrion a partir del mapa y la tabla de tiles de la RAM del juego (mapa en $E30: 128 columnas de 1 byte por fila de 16 px; tiles de
 * 32x16 en $F1A, 0x580 bytes por id, los primeros 256 sin desplazar, 4 planos entrelazados como la pantalla del ST), igual que la rutina del juego ($18036). Base de las pieles de tiles
 * (otro grafico para cada id) y del fondo en color real. */
#include <stdint.h>
#include <string.h>
#include "cpu.h"
#include "bgrender.h"

#define TILE_STRIDE 0x580u

/* EXPERIMENTO: catalogo de tiles de la parte siguiente (data/tiles_extra.bin: mundo, parte, id, 512 indices) para los ids que la parte actual no tiene cargados */
#include <stdio.h>
#include <stdlib.h>
extern const char *app_dir(void);
static uint8_t *cat; static long cat_n = -1;
static void cat_load(void)
{
    cat_n = 0; char p[800]; const char *fmt[] = { "%s/../data/tiles_extra.bin", "%s/data/tiles_extra.bin" };
    for (int k = 0; k < 2 && !cat_n; k++) { snprintf(p, sizeof p, fmt[k], app_dir()); FILE *f = fopen(p, "rb"); if (!f) continue; fseek(f, 0, SEEK_END); long sz = ftell(f); fseek(f, 0, SEEK_SET); cat = (uint8_t *)malloc((size_t)sz); if (cat && fread(cat, 1, (size_t)sz, f) == (size_t)sz) cat_n = sz / 515; fclose(f); }
}
int bg_no_extra;                                                 /* 1: dibujar como el juego (los ids sin grafico salen con lo que haya en su memoria), sin el catalogo */
/* Copia del nivel (mapa y tabla de tiles) del ultimo paso de juego. Cuando el bucle de nivel se para (pantalla de puntuacion, cambio de parte o de mundo) el juego carga en la RAM el nivel siguiente
 * mientras en pantalla sigue el anterior: si se dibujara el mapa viejo con la tabla de tiles nueva saldrian tiles de otro nivel (fondos rosas, basura). Mientras dure eso (bg_view_set(1)), y mientras
 * el guardian usa la zona de tiles de borrador, el mapa, los tiles, el mundo y la parte salen de esta copia. */
typedef struct { uint8_t *tiles; uint32_t base, len; uint8_t map[8192]; int world, part, n, valid; } LevelSnap;
static LevelSnap lsn; static int view_old;
static int tiles_hold(void) { return rd16(0x3B8) != 0 && rd16(0x3D8) == 0; }
int bg_tiles_hold(void) { return tiles_hold(); }
static int use_snap(void) { return lsn.valid && (view_old || tiles_hold()); }
int bg_use_snap(void) { return use_snap(); }
int bg_view_old(void) { return view_old; }
void bg_view_set(int v) { view_old = v && lsn.valid; }
int bg_world(void) { return use_snap() ? lsn.world : rd16(0x352); }
int bg_snap_differs(void)                                    /* 1 si lo que hay ahora en la RAM no es el nivel de la copia */
{
    if (!lsn.valid) return 0;
    if ((int)rd16(0x352) != lsn.world || rd32(0xF1A) != lsn.base) return 1;
    uint32_t mb = rd32(0xE30), b = rd32(0xF1A);
    if (!mb || mb + 8192 > RAMSZ || b + lsn.len > RAMSZ) return 1;
    return memcmp(ram + mb, lsn.map, 8192) != 0 || memcmp(ram + b, lsn.tiles, lsn.len) != 0;
}
int bg_tiles_loaded(void) { if (use_snap()) return lsn.n; int n = (int)(((int32_t)rd32(0xF58) - (int32_t)rd32(0xF1A)) / 0x580); return n < 32 || n > 255 ? 256 : n; }
/* EXPERIMENTO: casillas sueltas que toman el tile de otra parte (data/cells_extra.bin, generado por experimento/aplica_marcas.py a partir de tiles_marcados.txt): 'G' mundo parte vid + 512 indices (el grafico) y 'C' mundo parte columna fila vid (la casilla). Cada casilla pasa a tener un id virtual >= 200 cuyo grafico viene de la otra parte. */
extern int skin_ram_part(void);
int bg_part(void) { if (use_snap()) return lsn.part; int p = skin_ram_part(); return p >= 0 ? p : (rd16(0x3E4) ? 1 : 0); }          /* parte cargada de verdad (por los tiles); $3E4 si no se sabe */
#define ISREC(ch) ((ch) == 'G' || (ch) == 'H' || (ch) == 'g' || (ch) == 'h')
static uint8_t *cel; static long cel_n = -1; static uint8_t ovr[8192]; static int ovr_w = -1, ovr_p = -1;
static void cel_load(void)
{
    cel_n = 0; char p[800]; snprintf(p, sizeof p, "%s/data/cells_extra.bin", app_dir()); FILE *f = fopen(p, "rb"); if (!f) return;
    fseek(f, 0, SEEK_END); long sz = ftell(f); fseek(f, 0, SEEK_SET); cel = (uint8_t *)malloc((size_t)sz + 1);
    if (cel && fread(cel, 1, (size_t)sz, f) == (size_t)sz) cel_n = sz; fclose(f);
}
static void cel_index(int w, int pt)
{
    memset(ovr, 0, sizeof ovr); ovr_w = w; ovr_p = pt;
    if (cel_n < 0) cel_load();
    for (long i = 0; i < cel_n;) {
        if (ISREC(cel[i])) i += 5 + 512;
        else if (cel[i] == 'C' && i + 6 <= cel_n) { if (cel[i + 1] == w && cel[i + 2] == pt && cel[i + 3] < 128 && cel[i + 4] < 64) ovr[cel[i + 4] * 128 + cel[i + 3]] = cel[i + 5]; i += 6; }
        else break;
    }
}
static const uint8_t *cel_gfx(int w, int pt, uint32_t vid)
{
    if (cel_n < 0) cel_load();
    for (long i = 0; i < cel_n;) {
        if (ISREC(cel[i]) && i + 5 + 512 <= cel_n) { if (cel[i + 3] == vid) return cel + i + 5; i += 5 + 512; }          /* el id virtual es unico en todo el fichero */
        else if (cel[i] == 'C') i += 6; else break;
    }
    return NULL;
}
int bg_cell_override(int c, int r)                      /* id virtual (>= 200) de la casilla si toma el tile de la otra parte; 0 si no */
{
    int w = bg_world(), pt = bg_part();
    if (w != ovr_w || pt != ovr_p) cel_index(w, pt);
    int v = (c >= 0 && c < 128 && r >= 0 && r < 64) ? ovr[r * 128 + c] : 0;
    return v == 255 ? 0 : v;
}
int bg_override_list(int w, int pt, int *vid, int *idb, int *kind, int max)       /* graficos virtuales de ese mundo y parte: id virtual, id del tile origen y tipo (0 = tile de la otra parte en numeracion del Atari, 1 = tile del mapa Amiga de esta parte en numeracion Amiga) */
{
    if (cel_n < 0) cel_load();
    int n = 0;
    for (long i = 0; i < cel_n && n < max;) {
        if (ISREC(cel[i]) && i + 5 + 512 <= cel_n) { if (cel[i + 1] == w && cel[i + 2] == pt) { vid[n] = cel[i + 3]; idb[n] = cel[i + 4]; kind[n] = (cel[i] == 'H' || cel[i] == 'h' ? 1 : 0) | (cel[i] == 'g' || cel[i] == 'h' ? 2 : 0); n++; } i += 5 + 512; }
        else if (cel[i] == 'C') i += 6; else break;
    }
    return n;
}
const uint8_t *bg_extra_tile(uint32_t id)
{
    if (bg_no_extra) return NULL;
    if (id >= 200) return cel_gfx(bg_world(), bg_part(), id);
    if (cat_n < 0) cat_load();
    int w = bg_world(), pt = bg_part();
    for (long i = 0; i < cat_n; i++) { const uint8_t *e = cat + i * 515; if (e[0] == w && e[1] == pt && e[2] == id) return e + 3; }
    return NULL;
}
/* guarda el nivel actual (se llama en cada paso del bucle de nivel, salvo si ya se esta usando la copia) */
void bg_tiles_snapshot(void)
{
    if (use_snap()) return;
    uint32_t base = rd32(0xF1A), end = rd32(0xF58), mb = rd32(0xE30);
    if (end <= base || end - base > 0x40000u || end > RAMSZ || !mb || mb + 8192 > RAMSZ) return;
    if (!lsn.tiles) lsn.tiles = (uint8_t *)malloc(0x40000);
    memcpy(lsn.tiles, ram + base, end - base); memcpy(lsn.map, ram + mb, 8192);
    lsn.base = base; lsn.len = end - base; lsn.world = rd16(0x352); lsn.part = bg_part();
    { int n = (int)((end - base) / 0x580); lsn.n = n < 32 || n > 255 ? 256 : n; }
    lsn.valid = 1;
}
/* un tile de la tabla del juego -> indices 0..15 (32 x 16) */
void bg_tile_indices(uint32_t id, uint8_t *out)
{
    if ((int)id >= bg_tiles_loaded()) { const uint8_t *x = bg_extra_tile(id); if (x) { memcpy(out, x, 512); return; } }
    uint32_t base = (use_snap() ? lsn.base : rd32(0xF1A)) + id * TILE_STRIDE;
    if (use_snap() && base >= lsn.base && base + 0x100 <= lsn.base + lsn.len) {
        const uint8_t *q = lsn.tiles + (base - lsn.base);
        for (int y = 0; y < 16; y++)
            for (int g = 0; g < 2; g++) {
                const uint8_t *a = q + y * 16 + g * 8;
                unsigned w0 = (a[0] << 8) | a[1], w1 = (a[2] << 8) | a[3], w2 = (a[4] << 8) | a[5], w3 = (a[6] << 8) | a[7];
                for (int i = 0; i < 16; i++) { int b = 15 - i; out[y * 32 + g * 16 + i] = (uint8_t)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3)); }
            }
        return;
    }
    for (int y = 0; y < 16; y++)
        for (int g = 0; g < 2; g++) {
            uint32_t a = base + (uint32_t)y * 16 + (uint32_t)g * 8;
            unsigned w0 = rd16(a), w1 = rd16(a + 2), w2 = rd16(a + 4), w3 = rd16(a + 6);
            for (int i = 0; i < 16; i++) {
                int b = 15 - i;
                out[y * 32 + g * 16 + i] = (uint8_t)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3));
            }
        }
}

/* id del tile del mapa en la columna c, fila r (fuera del mapa: 0) tal como lo tiene el juego */
int bg_map_id_raw(int c, int r)
{
    if (c < 0 || c >= 128 || r < 0 || r >= 64) return 0;                          /* los mapas son de 128 x 64 casillas (la camara llega a $EC0 y $340) */
    if (use_snap()) return lsn.map[r * 128 + c];
    return rd8(rd32(0xE30) + (uint32_t)r * 128u + (uint32_t)c);
}
/* id con las casillas que toman el tile de otra parte (id virtual >= 200) */
int bg_map_id(int c, int r)
{
    int id = bg_map_id_raw(c, r);
    if (bg_no_extra || !id) return id;
    int w = bg_world(), pt = bg_part();
    if (w != ovr_w || pt != ovr_p) cel_index(w, pt);
    int v = (c >= 0 && c < 128 && r >= 0 && r < 64) ? ovr[r * 128 + c] : 0;
    if (v == 255) return 0;                                                       /* casilla marcada como vacia */
    return v ? v : id;
}

/* ventana de 320 x 192 de indices con la camara (cx, cy) */
void bg_render(uint8_t *out, int cx, int cy)
{
    static uint8_t tile[32 * 16];
    memset(out, 0, 320 * 192);
    int c0 = cx >> 5, r0 = cy >> 4, sx = -(cx & 31), sy = -(cy & 15);
    for (int r = 0; r < 13; r++)
        for (int c = 0; c < 11; c++) {
            int id = bg_map_id(c0 + c, r0 + r);
            if (!id) continue;
            bg_tile_indices((uint32_t)id, tile);
            for (int y = 0; y < 16; y++) {
                int yy = sy + r * 16 + y;
                if (yy < 0 || yy >= 192) continue;
                for (int x = 0; x < 32; x++) {
                    int xx = sx + c * 32 + x;
                    if (xx >= 0 && xx < 320) out[yy * 320 + xx] = tile[y * 32 + x];
                }
            }
        }
}
