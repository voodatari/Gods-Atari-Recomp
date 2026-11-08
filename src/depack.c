/* depack.c - el LZ del juego (el de $2C32 / el cargador): flujo de trozos [longitud.w little-endian][datos]; en cada trozo, ordenes de un byte:
 * bit 7 = 0: copiar d1 bytes literales; bit 7 = 1: repetir d1 & 0x7F bytes (0xFF = longitud larga de 16 bits) desde el desplazamiento de 16 bits LE respecto al inicio del trozo.
 * Igual que tools/depack.py. */
#include "depack.h"

size_t gods_depack(const uint8_t *src, size_t n, uint8_t *out, size_t max)
{
    size_t a = 0, o = 0, base = 0;
    for (;;) {
        if (a + 2 > n) return 0;
        unsigned ln = src[a] | (src[a + 1] << 8); a += 2;
        if (!ln) break;
        size_t end = a + ln; base = o;
        if (end > n) return 0;
        while (a < end) {
            unsigned d1 = src[a++];
            if (d1 & 0x80) {
                if (d1 == 0xFF) { if (a + 2 > end) return 0; d1 = src[a] | (src[a + 1] << 8); a += 2; } else d1 &= 0x7F;
                if (a + 2 > end) return 0;
                unsigned off = src[a] | (src[a + 1] << 8); a += 2;
                for (unsigned k = 0; k < d1; k++) { if (o >= max) return o; out[o] = (base + off + k < o) ? out[base + off + k] : 0; o++; }
            } else {
                if (a + d1 > end) return 0;
                for (unsigned k = 0; k < d1; k++) { if (o >= max) return o; out[o++] = src[a + k]; }
                a += d1;
            }
        }
    }
    return o;
}
