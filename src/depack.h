/* depack.h - desempaquetador de los ficheros 'c*' del juego (ver depack.c) */
#ifndef DEPACK_H
#define DEPACK_H
#include <stddef.h>
#include <stdint.h>
size_t gods_depack(const uint8_t *src, size_t n, uint8_t *out, size_t max);        /* devuelve los bytes escritos en out (0 si el flujo no es valido) */
#endif
