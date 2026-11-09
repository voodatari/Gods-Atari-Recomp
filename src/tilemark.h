/* tilemark.h - marcar tiles raros durante el juego (ver tilemark.c) */
#ifndef TILEMARK_H
#define TILEMARK_H
/* casilla del mapa (columna, fila) bajo el punto del mundo (wx, wy): rellena col, fila, id del mapa y el estado de su grafico:
 * 0 = vacio (id 0), 1 = grafico cargado, 2 = sin grafico pero con tile del catalogo (otra parte), 3 = sin grafico ni catalogo (el juego dibuja basura). 0 si cae fuera del mapa. */
int tm_probe(double wx, double wy, int *col, int *row, int *id, int *state);
int tm_count(void);
int tm_marked(int col, int row);                            /* 1 si esa casilla esta marcada en esta sesion */
int tm_toggle(int col, int row, const char *path);          /* marca o desmarca (y apunta la marca en el fichero); devuelve 1 si queda marcada */
const char *tm_state_name(int state);
#endif
