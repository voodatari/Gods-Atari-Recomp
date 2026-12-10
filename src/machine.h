/* Gods STe - port nativo: maquina Atari STE (CPU 68000 con Musashi + memoria + MFP + teclado + video) */
#ifndef MACHINE_H
#define MACHINE_H
#include <stdint.h>

#define RAMSIZE   (4u << 20)
#define SCR_W     320
#define SCR_H     200

extern uint8_t  ram[RAMSIZE];
extern uint32_t framebuf[SCR_W * SCR_H];     /* ARGB: ultimo fotograma completo */
extern uint64_t frame_count;                  /* VBL emulados */

int      machine_init(void);
int      machine_load_snapshot(const char *path);
void     machine_run_held_frame(void);        /* solo interrupciones (sonido): el programa del juego no avanza */
void     machine_run_frame(void);             /* emula un fotograma (VBL) completo y renderiza */
void     machine_set_joy(uint8_t bits);       /* bits IKBD: 0 arriba, 1 abajo, 2 izq, 3 der, 7 fuego */
void     machine_hw_reset(void);
int      machine_ym_take(void *out, int max);   /* YmEvent del ultimo fotograma */
void     machine_mouse(uint8_t buttons);       /* bit0 derecho, bit1 izquierdo */
void     machine_key(uint8_t scancode, int down);
int      machine_hz60(void);
void     machine_set_video_hz(int hz);          /* 0 = el que pida el juego, 50, 60 */
extern int machine_video_force;                  /* 1 si el juego esta en modo 60 Hz */
uint32_t machine_pc(void);
void     machine_dump(void);
void     machine_dump_video(void);
void     machine_trap(int pc);

/* ganchos opcionales por PC (instruccion a punto de ejecutarse) */
typedef void (*pc_hook_fn)(uint32_t pc);
void     machine_add_pc_hook(uint32_t pc, pc_hook_fn fn);

void     machine_cov_reset(void);
int      machine_boot(const char *go1, const char *go2);
int      machine_save_snapshot(const char *path);
int      machine_save_state(const char *path);       /* solo nativo y solo desde el cambio de pagina del motor */
extern int native_budget;
extern const uint32_t *machine_rgb_plane;      /* plano ARGB opcional para machine_resolve_indexed: los pixeles con indice 0xFE salen de el (fondo en color real) */
int machine_pal_conv(const uint16_t in[16], uint32_t out[16]);   /* paleta del ST en colores ensenados (devuelve 1) */
extern int machine_palette_mode;               /* 0 = 4096 colores (original), 1 = 512 (ST), 2 = 24 bits */
void machine_resolve_frame(void);
const uint8_t *machine_line_indices(int y);
uint32_t machine_display_base(void);
void machine_resolve_indexed(const uint8_t *idx, int S, uint32_t *out);   /* imagen de indices (320 S x 200 S) -> ARGB con las paletas por linea del ultimo fotograma */
extern int machine_cpu_original;               /* 1 = CPU a la velocidad del ST tambien en el motor (con sus ralentizaciones) */
#endif
