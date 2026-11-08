/* bgrender.h - ver bgrender.c */
#ifndef BGRENDER_H
#define BGRENDER_H
#include <stdint.h>
void bg_tile_indices(uint32_t id, uint8_t *out);          /* tile de la tabla del juego -> 32 x 16 indices */
int bg_map_id(int c, int r);                              /* id del mapa en la columna c, fila r */
void bg_render(uint8_t *out, int cx, int cy);             /* ventana de 320 x 192 indices con la camara (cx, cy) */
#endif
