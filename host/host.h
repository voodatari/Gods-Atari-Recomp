/*
 * host.h - Anfitrion de Windows de Gods (STe): declaraciones comunes del menu de opciones, el video OpenGL, la entrada
 * (teclado y mandos XInput), las opciones (JSON) y los idiomas. Esta capa viene del anfitrion de Dogs of War.
 */
#ifndef HOST_H
#define HOST_H
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#ifndef _WIN32
#include <strings.h>
#define _stricmp strcasecmp
#define _strnicmp strncasecmp
#define _strdup strdup
#endif

/* ---- utilidades (util.c) ---- */
double now_s(void); /* segundos (reloj monotono de alta resolucion) */
void sleep_ms(double ms);
/* espera precisa a un evento de Windows (HANDLE) o a un tiempo; 1 si el evento se activo */
int wait_event_ms(void *ev, double ms);
void host_log(const char *fmt, ...);
void host_log_file(const char *fmt, ...); /* solo a error.log */
const char *app_dir(void);                /* carpeta del ejecutable */
const char *originals_dir(void);          /* carpeta "originals" con los discos del juego (TOSEC .zip/.stx o GO1/GO2; Amiga: Gods.lha, Disk.1/2 o .adf, sueltos en originals; ver origdisk.c): el programa solo los lee de ahi */
const char *user_dir(void);              /* carpeta donde el programa escribe: la del ejecutable salvo GODS_USER_DIR (AppImage) */
void user_or_app_path(char *out, size_t n, const char *name);   /* el fichero de la carpeta del usuario si existe; si no, el que viene con el programa */
void user_data_path(char *out, size_t n, const char *name);     /* donde escribir data/<name> en la carpeta del usuario */
void path_join(char *out, size_t n, const char *a, const char *b);
int file_exists(const char *p);
int dir_exists(const char *p);
uint8_t *read_file(const char *p, size_t *n); /* malloc; NULL si falla */
int write_file(const char *p, const void *d, size_t n);

/* ---- png.c ---- */
uint8_t *png_read_rgba(const char *path, int *w, int *h);    /* RGBA (malloc) o NULL */
uint8_t *png_read_indexed(const char *path, int *w, int *h); /* indices de un PNG con paleta */
int png_write(const char *path, const uint8_t *px, int w, int h, int channels);
int png_write_indexed(const char *path, const uint8_t *idx, int w, int h, const uint8_t *plte768);

#endif
