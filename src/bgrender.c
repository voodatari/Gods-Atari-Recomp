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
int bg_tiles_loaded(void) { int n = (int)(((int32_t)rd32(0xF58) - (int32_t)rd32(0xF1A)) / 0x580); return n < 32 || n > 255 ? 256 : n; }
int bg_no_extra;                                                 /* 1: dibujar como el juego (los ids sin grafico salen con lo que haya en su memoria), sin el catalogo */
const uint8_t *bg_extra_tile(uint32_t id)
{
    if (bg_no_extra) return NULL;
    if (cat_n < 0) cat_load();
    int w = rd16(0x352), pt = rd16(0x3E4);
    for (long i = 0; i < cat_n; i++) { const uint8_t *e = cat + i * 515; if (e[0] == w && e[1] == pt && e[2] == id) return e + 3; }
    return NULL;
}
/* Al activarse el guardian ($3B8 != 0, $3D8 todavia 0) el juego usa la zona de tiles ($F1A) como borrador para descomprimir los graficos del combate y luego la restaura: en esos pasos el renderizador ampliado (que lee los tiles en vivo) pintaba rayas de colores en todo el mapa. Mientras dura, se usa la copia del ultimo paso bueno. */
static uint8_t *tsnap; static uint32_t tsnap_base, tsnap_len;
static int tiles_hold(void) { return rd16(0x3B8) != 0 && rd16(0x3D8) == 0; }
int bg_tiles_hold(void) { return tiles_hold(); }
void bg_tiles_snapshot(void)
{
    if (tiles_hold()) return;
    uint32_t base = rd32(0xF1A), end = rd32(0xF58); if (end <= base || end - base > 0x40000u || end > RAMSZ) return;
    if (!tsnap) tsnap = (uint8_t *)malloc(0x40000);
    memcpy(tsnap, ram + base, end - base); tsnap_base = base; tsnap_len = end - base;
}
/* un tile de la tabla del juego -> indices 0..15 (32 x 16) */
void bg_tile_indices(uint32_t id, uint8_t *out)
{
    if ((int)id >= bg_tiles_loaded()) { const uint8_t *x = bg_extra_tile(id); if (x) { memcpy(out, x, 512); return; } }
    uint32_t base = rd32(0xF1A) + id * TILE_STRIDE;
    if (tsnap && tiles_hold() && base >= tsnap_base && base + 0x100 <= tsnap_base + tsnap_len) {
        const uint8_t *q = tsnap + (base - tsnap_base);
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

/* id del tile del mapa en la columna c, fila r (fuera del mapa: 0) */
int bg_map_id(int c, int r)
{
    if (c < 0 || c >= 128 || r < 0 || r >= 64) return 0;                          /* los mapas son de 128 x 64 casillas (la camara llega a $EC0 y $340) */
    return rd8(rd32(0xE30) + (uint32_t)r * 128u + (uint32_t)c);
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
