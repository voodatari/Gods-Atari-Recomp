/* bgrender.h - ver bgrender.c */
#ifndef BGRENDER_H
#define BGRENDER_H
#include <stdint.h>
void bg_tile_indices(uint32_t id, uint8_t *out);          /* tile -> 32 x 16 indices (con el mapa del mundo, id = parte * 128 + id de esa parte) */
int bg_cell_fix(int c, int r);                            /* id virtual de una casilla con otro grafico (fallos del original), 0 = ninguno */
const uint8_t *bg_cell_fix_gfx(int vid);
int bg_map_id(int c, int r);                              /* id para el dibujo en la columna c, fila r (con el mapa del mundo: parte * 128 + id) */
int bg_map_id_raw(int c, int r);                          /* el id tal como lo tiene el juego */
int bg_cell_src(int c, int r, int sk);                    /* parte de la que se dibuja la casilla (sk: mascara del mapa 0 = Atari, 1 = Amiga); -1 sin mapa del mundo */
int bg_part_map_id(int part, int c, int r);               /* id del mapa guardado de esa parte */
const uint8_t *bg_owner_mask(int w, int sk);              /* data/owners.bin: parte que dibuja bien cada casilla (0, 1, 0xFF igual, 0xFE sin pruebas) */
void bg_copy_file(const char *load, const char *save);     /* casillas copiadas a mano (data/copied_tiles.txt): de donde se leen y donde se guardan */
int bg_copy_src(int c, int r, int *sc, int *sr);           /* casilla copiada: 1 y la de origen */
int bg_copy_set(int c, int r, int sc, int sr);             /* copia (sc < 0: quita) en el mundo actual; devuelve cuantas hay en el */
void bg_render(uint8_t *out, int cx, int cy);             /* ventana de 320 x 192 indices con la camara (cx, cy) */
#endif
