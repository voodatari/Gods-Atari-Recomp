/* skin.h - pieles de tiles del fondo (ver skin.c) */
#ifndef SKIN_H
#define SKIN_H
#include <stdint.h>
#include <stddef.h>
extern int skin_mode;                                       /* piel de los tiles (0 = Atari, el juego; i = la i-esima de skin_name) */
extern int skin_map;                                        /* mapa que se dibuja: 0 = el de la piel de los tiles, i + 1 = el de la piel i (1 = el del Atari); la logica usa siempre el del Atari */
extern int skin_rgb_test;                                   /* prueba: los tiles indexados pasan por el plano de 24 bits con una paleta de prueba (sepia) */
void skin_scan(void);                                       /* busca las pieles (data/skins/*) y extrae la de Amiga si hay discos y no estaba */
int skin_count(void);
const char *skin_name(int i);
int skin_find(const char *name);                            /* indice por nombre (0 = Atari si no existe) */
int skin_amiga_present(void);
int skin_extract_amiga(void);                               /* extrae la piel "Amiga" de las imagenes de disco: 1 si lo consigue */
/* sustituye en bg (320 x 192 indices, con la camara cx, cy) los tiles por los de la piel; si la piel tiene color real lo escribe tambien en rgb (ARGB, 0 = sin color real) y devuelve 1 */
int skin_bg(uint8_t *bg, uint32_t *rgb, int cx, int cy);
/* area ampliada: skin_wide_begin prepara la piel para la ventana (ncols x nrows casillas desde la camara) y da un numero que cambia al cambiar el juego de tiles; skin_wide_cell da para una casilla 0 = tile del juego, 1 = tile de indices (id en *tile), 2 = de color real */
int skin_wide_begin(int cx, int cy, int ncols, int nrows, unsigned *gen);
int skin_wide_cell(int col, int row, int *tile);
const uint8_t *skin_wide_idx(int id);                       /* 32 x 16 indices del tile de la piel */
const uint32_t *skin_wide_rgb(int id);                      /* 32 x 16 ARGB */
size_t skin_st_file(const char *name, uint8_t *out, size_t max);          /* fichero del disco de ST por nombre, desempaquetado (0 si no esta) */
const char *skin_status(void);                              /* texto de error o ""; para el menu */
#endif
