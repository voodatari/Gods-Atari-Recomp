/* scene.h - Escena de un paso de logica del juego (base del motor de video con interpolacion).
 *
 * El juego dibuja cada paso de logica (3 VBL) en una pagina: fondo y marcador con rutinas propias y todo lo demas (heroe, enemigos, objetos, proyectiles, iconos)
 * con tres primitivas ($176D0 sprite de 32 px con mascara, $19634 bloque opaco de 32 px, $17B7A sprite de 16 px). Con la escena activada esas primitivas no pintan:
 * apuntan en una lista lo que habrian pintado, y al cambiar de pagina ($1ECB0) se guarda la pagina (fondo + marcador, indexada) y la lista. Con dos escenas
 * consecutivas se puede dibujar cualquier instante intermedio. */
#ifndef SCENE_H
#define SCENE_H
#include <stdint.h>

#define SC_W 320
#define SC_H 200
#define SC_MAXSPR 400

typedef struct {
    int16_t x, y;                 /* posicion de pantalla que paso el juego */
    uint8_t kind;                 /* 0 = 32 px con mascara, 1 = 32 px opaco, 2 = 16 px con mascara, 3 = punto de 2x2 (indice 7, sin graficos) */
    uint16_t rows;                /* filas */
    uint32_t dest;                /* pagina a la que iba */
    uint32_t ret;                 /* quien la llamo (identifica el tipo de objeto) */
    uint16_t ord;                 /* orden entre las llamadas del mismo sitio en este paso */
    int16_t id;                   /* kind 3: numero de la particula en su tabla (identifica al mismo punto de un paso al siguiente) */
    uint32_t gptr;                /* direccion de los graficos en la RAM del juego */
    uint32_t goff;                /* desplazamiento de los graficos copiados en la reserva de la escena */
    int16_t sid;                  /* indice del sprite en la tabla $10E6 (d2) */
    uint8_t shadow;               /* proyecta sombra en tiempo real (heroe y enemigos) */
    uint8_t clipped;              /* cabeza de la serpiente del jefe final ($B978) recortada al entrar o salir de la calavera (ver snake_mask en scene.c) */
    int8_t ox, oy;                /* desplazamiento solo de dibujo (px de juego; p. ej. centrar la animacion de aparicion del tendero sobre el sprite): no cuenta para emparejar ni interpolar */
} SprRec;

typedef struct {
    uint8_t bg[SC_W * SC_H];      /* fondo limpio (sin sprites ni marcador) en indices de paleta 0..15 */
    uint8_t hud[SC_W * SC_H];     /* lo que pintan despues las rutinas del marcador ($584E...): 0xFF = nada. Tapa a los sprites */
    int16_t cx, cy;               /* camara del juego ($4D6, $4D8) */
    int16_t hx, hy;               /* posicion del heroe en el mundo ($35E, $360): un salto grande es una reaparicion */
    int16_t hstate;               /* estado del heroe ($31A): al cambiar de postura el juego mueve el heroe unos pixeles de golpe */
    uint32_t *bgrgb;              /* fondo en color real (ARGB, 0 = usar el indice de bg): lo rellena la piel de tiles */
    int has_rgb;
    uint32_t page;                /* direccion de la pagina */
    uint64_t frame;               /* VBL en que se completo */
    int nspr;
    SprRec spr[SC_MAXSPR];
    uint8_t *pool; uint32_t pool_used, pool_cap;
    double t;                     /* instante (tiempo de juego, s) en que se completo */
    int valid;
    uint8_t *skin_kind, *skin_tile; unsigned skin_gen; int skin_on;   /* piel de tiles: por casilla 0 = el tile del juego, 1 = de indices, 2 = de color real, y el id del tile de la piel */
    struct { int x0, y0, x1, y1; } hudc[32]; int hudn;           /* area ampliada: partes sueltas del marcador (rectangulos en la capa hud) que se colocan por separado (izquierda, centro o derecha; arriba o abajo) */
    int16_t snk_cl, snk_rim[512];  /* cabeza de la serpiente recortada en este paso: linea del juego ($17738) y, por columna (x + 64), la fila mas baja del borde de la calavera ($B7C4 / $B7E0; -1 = no hay) */
    uint8_t *ids; int ids_c0, ids_r0, ids_cols, ids_rows, cap_w, cap_h, w1x, nospr, arrived;   /* area ampliada: ids de tile del mapa en la ventana (columna y fila de la esquina, tamano); ids_cols = 0 si no se tomaron */
} Scene;
#define WG_MAXCOLS 48
#define WG_MAXROWS 56

typedef struct { struct { const SprRec *spr; const Scene *sc; int xs, ys; } it[SC_MAXSPR]; int n; } WideItems;       /* sprites de una imagen de la ruta ampliada: puntero al registro, escena de la que sale su grafico (NULL = la principal) y posicion a escala S */
/* area ampliada (ruta GPU, host/widegl.c): lo que hace falta para componer una imagen entre dos pasos */
typedef struct { const Scene *bg; int bgx, bgy; const Scene *main; WideItems items; int S; const uint8_t *tick; int tickw; int raw; const uint32_t *rawpx; int score; const uint8_t *fg; int rox, roy; int ov; const uint32_t *ovpx; int ov1x; int nohud; const uint8_t *hudpx; } WidePlan;   /* bgx, bgy: posicion en pantalla, a escala S, de la esquina (ids_c0, ids_r0) del mapa de bg; tick: 8 filas del rotulo inferior a escala S (320 S de ancho); rawpx y ovpx: 320 x 192 a 1x */
void scene_snapshot_page(void);
int scene_text_overlay(uint8_t *ix);          /* capa de texto de la puntuacion / del codigo de nivel (indices 320 x 192, 0xFF = transparente); 0 = no hay */
int scene_present_wide(double td, int S, WidePlan *pl);       /* 0 = el presentador no tiene escena (se ve la imagen del propio juego), 2 = el juego esta fuera del bucle de nivel (fundidos, muerte, fin de area) pero se ve su nivel: el mapa ampliado y, encima, la imagen del propio juego (rawpx, que pone el anfitrion) */
void scene_wide_palette(uint32_t *out);                       /* 200 x 16 colores ARGB: la paleta de cada linea de la imagen presentada */
extern int host_wide, host_wide_req, host_wide_mode, host_wide_zoomed, host_score_screen, host_pass_screen, host_vw, host_vh, host_pvw, host_pvh;   /* host_pvw/pvh: tamano del lienzo que se presenta (menor que vw x vh durante el zoom hacia 1x) */
int scene_page_is_level(void);                                  /* 1 si la imagen del propio juego es el nivel (mapa de la camara) */
int scene_free_view(int cx, int cy, int Sc, int lw, WidePlan *pl);   /* modo marcar tiles: el mapa con una camara libre (solo el mapa) */
int scene_mark_origin(double *ox, double *oy);                   /* esquina superior izquierda de la ultima imagen presentada en coordenadas del mundo (0 si no hay) */
int scene_page_unchanged(void);                                 /* 1 si la imagen del juego sigue siendo la del ultimo paso de nivel */                        /* opcion de area ampliada y tamano de la ventana logica (hostfns.c) */
extern int scene_fixed_delay;                      /* 1 = retraso de presentacion fijo de 3 VBL (menos latencia, algun botecito) en vez del adaptable 3..6 VBL */
extern int scene_smooth_vert;                     /* suavizado vertical de camara y heroe en escaleras (experimental) */
extern int scene_enabled;                        /* 0 = el juego pinta solo (como siempre) */
extern int scene_active;                         /* el juego esta en un nivel: las primitivas no pintan */
void scene_init(void);
int scene_sprite_hook(int kind);                 /* desde la primitiva: devuelve 1 si no debe pintar */
void scene_flip(void);                           /* en el cambio de pagina: cierra el paso */
const Scene *scene_last(void);                   /* ultimo paso cerrado */
const Scene *scene_prev(void);                   /* el anterior */
void scene_compose(const Scene *s, uint8_t *out); /* fondo + sprites de un paso: imagen indexada 320x200 */
void scene_loop_tick(void);
void scene_hud_start(void);                      /* las rutinas del marcador empiezan (despues de todos los sprites del mundo) */                      /* el bucle de nivel del juego da un paso */
extern double scene_vtime;                       /* tiempo de juego al empezar el fotograma que se emula (lo pone el anfitrion) */
double scene_present_delay(double fd);           /* retraso de presentacion (s) que se adapta a la duracion de los pasos del juego */
extern double scene_frame_dur;                   /* duracion de un VBL (s) */
/* imagen indexada del instante intermedio f (0..1) entre dos pasos: fondo desplazado con la camara, sprites emparejados con la posicion interpolada */
void scene_interp(const Scene *a, const Scene *b, double f, int S, uint8_t *out);   /* S = escala (cada pixel del juego son SxS): imagen de (320 S) x (200 S) */
int scene_present(double td, int S, uint8_t *out);      /* imagen del instante td (tiempo de juego); 0 si no hay escena valida y reciente */
int scene_dump_ring(const char *path);          /* diagnostico */
void scene_ticker_push(double t);                /* despues de cada VBL emulado: guarda las lineas 192-199 (rotulo inferior) */
const uint8_t *scene_ticker_wide(double td, int Sc, int *tickw);   /* lineas del rotulo del area ampliada para el instante td (imagen mantenida) */
#endif
