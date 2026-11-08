/* native.h - interfaz entre la maquina (machine.c) y el runtime del codigo recompilado (rt.c) */
#ifndef NATIVE_H
#define NATIVE_H
#include <stdint.h>
typedef int (*dispatch_fn)(uint32_t pc);
void native_set_dispatch(dispatch_fn f);
void native_start(uint32_t pc);
void native_run(int32_t budget);
int  native_irq_mask(void);
void native_irq(uint32_t handler, int level);
void rt_dump_ring(void);
void rt_dump_pcs(void);
void host_miss(uint32_t pc);
/* Salto de la CPU 68000 que ABANDONA la pila C: se usa cuando un RTS/JMP del juego cambia el PC a una direccion que no es
 * el punto de retorno compilado (p. ej. el cargador que se copia a 0x76000 y hace RTS a 0x140). Vuelve al bucle de la fibra
 * con el nuevo PC, tal como haria el 68000. */
void cpu_jump(uint32_t pc);
#endif
