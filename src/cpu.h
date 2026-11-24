/* cpu.h - estado del 68000 y macros que usa el codigo C generado (port/gen/out/*.c, traducido del 68000 de Gods).
 * Los registros son variables globales con el nombre del procesador (a7 = pila activa); las banderas son fx fn fz fv fc.
 * BSR/JSR es una llamada C normal que ademas apila la direccion de retorno en la pila emulada (el juego lee esa pila). */
#ifndef CPU_H
#define CPU_H
#include <stdint.h>
#include <string.h>

#ifdef AMIGA_MEM
/* El codigo del motor de sonido de Amiga (gen/out_am) se compila con otra memoria (amem, 512 KB; E/S del chipset en amsnd.c) y sin cesion
 * de control al anfitrion: comparte solo los nombres de los registros (el anfitrion los guarda y restaura alrededor de cada llamada). */
#define RAMSZ   0x80000u
#define ram          amem
#define io_read      am_io_read
#define io_write     am_io_write
#define call_dynamic am_call_dynamic
#define call_unwind  am_call_unwind
#define rte_return   am_rte_return
#else
#define RAMSZ   0x400000u
#endif

#ifdef AMIGA_MEM
extern uint8_t *amem;                                  /* memoria de la instancia del motor de Amiga en curso (amsnd.c) */
#else
extern uint8_t ram[RAMSZ];
#endif
extern uint32_t d0, d1, d2, d3, d4, d5, d6, d7;
extern uint32_t a0, a1, a2, a3, a4, a5, a6, a7;
extern uint8_t  fx, fn, fz, fv, fc;
extern uint32_t sr_sys, other_sp;                    /* byte alto del SR (0x2700...) y la pila inactiva */
extern uint32_t resume_pc;                           /* != 0: la rutina debe reanudar en esa direccion (retorno a mitad de rutina)
*/
extern uint32_t prog_epoch;                          /* cambia al cambiar de programa (el codigo C en curso deja de ser valido) */
extern uint32_t ret_addr;                            /* ultima direccion de retorno sacada por RTS */

uint32_t io_read(uint32_t a, int size);
void     io_write(uint32_t a, int size, uint32_t v);

/* vigilancia de escrituras (depuracion): GODS_WATCHWRITE=lo-hi avisa de quien escribe ahi */
#ifdef NATIVE
extern uint32_t wr_watch_lo, wr_watch_hi;
void wr_watch_hit(uint32_t a, int n);
#define WRWATCH(a, n) do { if (wr_watch_lo && (a) >= wr_watch_lo && (a) <= wr_watch_hi) wr_watch_hit((a), (n)); } while (0)
#else
#define WRWATCH(a, n) ((void)0)
#endif

static inline uint32_t rd8(uint32_t a)  { a &= 0xFFFFFFu; return a < RAMSZ ? ram[a] : io_read(a, 1); }
static inline uint32_t rd16(uint32_t a) { a &= 0xFFFFFFu; if (a < RAMSZ - 1) { uint16_t v; memcpy(&v, ram + a, 2); return (uint32_t)__builtin_bswap16(v); } return io_read(a, 2); }
static inline uint32_t rd32(uint32_t a) { a &= 0xFFFFFFu; if (a < RAMSZ - 3) { uint32_t v; memcpy(&v, ram + a, 4); return __builtin_bswap32(v); } return io_read(a, 4); }
static inline void wr8(uint32_t a, uint32_t v)  { a &= 0xFFFFFFu; WRWATCH(a, 1); if (a < RAMSZ) ram[a] = (uint8_t)v; else io_write(a, 1, v); }
static inline void wr16(uint32_t a, uint32_t v) { a &= 0xFFFFFFu; WRWATCH(a, 2); if (a < RAMSZ - 1) { uint16_t x = __builtin_bswap16((uint16_t)v); memcpy(ram + a, &x, 2); } else io_write(a, 2, v); }
static inline void wr32(uint32_t a, uint32_t v) { a &= 0xFFFFFFu; WRWATCH(a, 4); if (a < RAMSZ - 3) { uint32_t x = __builtin_bswap32(v); memcpy(ram + a, &x, 4); } else io_write(a, 4, v); }

#define SETB(r, v) ((r) = ((r) & 0xFFFFFF00u) | ((uint32_t)(v) & 0xFFu))
#define SETW(r, v) ((r) = ((r) & 0xFFFF0000u) | ((uint32_t)(v) & 0xFFFFu))
#define SX8(x)  ((uint32_t)(int32_t)(int8_t)(x))
#define SX16(x) ((uint32_t)(int32_t)(int16_t)(x))

#define FLAGS_LOGIC(r, m, s)        do { fn = !!((r) & (s)); fz = (((r) & (m)) == 0); fv = 0; fc = 0; } while (0)
#define FLAGS_ADD(sv, dv, r, m, s, setx) do { fn = !!((r) & (s)); fz = (((r) & (m)) == 0); fv = !!((~((sv) ^ (dv)) & ((sv) ^ (r))) & (s)); fc = (((r) & (m)) < ((sv) & (m))); if (setx) fx = fc; } while (0)
#define FLAGS_SUB(sv, dv, r, m, s, setx) do { fn = !!((r) & (s)); fz = (((r) & (m)) == 0); fv = !!((((sv) ^ (dv)) & ((dv) ^ (r))) & (s)); fc = (((sv) & (m)) > ((dv) & (m))); if (setx) fx = fc; } while (0)
static inline uint32_t get_ccr(void) { return ((uint32_t)fx << 4) | ((uint32_t)fn << 3) | ((uint32_t)fz << 2) | ((uint32_t)fv << 1) | fc; }
static inline void set_ccr(uint32_t v) { fx = (v >> 4) & 1; fn = (v >> 3) & 1; fz = (v >> 2) & 1; fv = (v >> 1) & 1; fc = v & 1; }

#define COND_0   1
#define COND_1   0
#define COND_2   (!fc && !fz)
#define COND_3   (fc || fz)
#define COND_4   (!fc)
#define COND_5   (fc)
#define COND_6   (!fz)
#define COND_7   (fz)
#define COND_8   (!fv)
#define COND_9   (fv)
#define COND_10  (!fn)
#define COND_11  (fn)
#define COND_12  (fn == fv)
#define COND_13  (fn != fv)
#define COND_14  (!fz && fn == fv)
#define COND_15  (fz || fn != fv)

uint32_t shift_op(int type, int left, uint32_t v, uint32_t cnt, int bits);   /* ASx LSx ROXx ROx; actualiza banderas */
uint32_t bcd_add(uint32_t s, uint32_t d);
uint32_t bcd_sub(uint32_t s, uint32_t d);
void set_sr(uint32_t v);
uint32_t get_sr(void);

#define PUSH32(v)      do { a7 -= 4; wr32(a7, (v)); } while (0)
#define PUSH16(v)      do { a7 -= 2; wr16(a7, (v)); } while (0)
static inline uint32_t POP32(void) { uint32_t v = rd32(a7); a7 += 4; return v; }
/* Una rutina puede volver "mas arriba" de lo normal (descarta su retorno con ADDQ #4,A7 y hace RTS...): RTS deja en ret_addr la
 * direccion a la que se vuelve de verdad; el llamador que no la esperaba tambien termina (return) para que la pila C siga a la 68000. */
#define CALL(fn_, ret) do { PUSH32(ret); fn_(); if (ret_addr != (ret)) { call_unwind((ret), ret_addr); return; } } while (0)
#define CALL_DYN(ea, ret) do { uint32_t t_ = (ea); PUSH32(ret); call_dynamic(t_); if (ret_addr != (ret)) { call_unwind((ret), ret_addr); return; } } while (0)
#define RTS()          do { ret_addr = rd32(a7); a7 += 4; return; } while (0)
#define RTR()          do { set_ccr(rd16(a7)); ret_addr = rd32(a7 + 2); a7 += 6; return; } while (0)
#define JUMP_DYN(ea)   do { uint32_t t_ = (ea); call_dynamic(t_); return; } while (0)
void call_dynamic(uint32_t pc);
/* traza del "desenrollado" de la pila C cuando un RTS vuelve a una direccion distinta de la compilada */
void call_unwind(uint32_t expect, uint32_t got);
void rte_return(void);
void host_smc_bad(uint32_t pc, uint32_t op);
#define RTE()          do { rte_return(); return; } while (0)

/* cesion de control al anfitrion (fibra): ver rt.c */
extern int32_t cpu_budget;
extern int cpu_speed;
void yield_to_host(int rc);
enum { RC_BUDGET = 1, RC_STOP = 2 };
#ifdef AMIGA_MEM
#define BUDGET_CHECK(addr) ((void)0)
#define STOP_WAIT(next)    ((void)0)
#else
#define BUDGET_CHECK(addr) do { if (cpu_budget < 0) yield_to_host(RC_BUDGET); } while (0)
#define STOP_WAIT(next)    do { yield_to_host(RC_STOP); } while (0)
#endif

#ifdef ITRACE
void itrace(uint32_t pc, int c);
#define ITR(a, c) itrace(a, c)
#else
/* El presupuesto se cuenta en CICLOS del 68000 por instruccion (gen/cycles.py): 508 por linea de video, como la maquina real. */
#ifdef AMIGA_MEM
#define ITR(a, c) ((void)0)
#else
#define ITR(a, c) do { cpu_budget -= (c); if (cpu_budget < 0) yield_to_host(RC_BUDGET); } while (0)
#endif
#endif
#ifdef FNTRACE
extern uint32_t fn_ring[64]; extern int fn_ri;
void fn_log(uint32_t pc);
#define FN_ENTER(a) (fn_ring[fn_ri++ & 63] = (a), fn_log(a))
#else
#define FN_ENTER(a) ((void)0)
#endif
void host_flop_driver(void);
uint32_t host_depack_hook(void);
uint32_t host_loader2(void);
uint32_t host_prot_skip(void);
uint32_t host_select_eng(void);
uint32_t host_sfx_hook(void);
uint32_t host_flip_hook(void);
uint32_t host_slow_on(void);
uint32_t host_slow_off(void);
uint32_t host_pw_on(void);
uint32_t host_pw_off(void);
uint32_t host_fam_target(void);
uint32_t host_fam_note(void);
uint32_t host_fam_hit(void);
uint32_t host_fam_raw(void);
uint32_t host_spike_seen(void);
uint32_t host_scan_camx(void);
uint32_t host_topten_pic(void);
uint32_t host_menu_enter(void);
uint32_t host_start_level(void);
uint32_t host_xfx_113fc(void);
uint32_t host_xfx_fall(void);
uint32_t host_xfx_11570(void);
uint32_t host_xfx_116c4(void);
uint32_t host_xfx_11848(void);
uint32_t host_xfx_126c4(void);
uint32_t host_xfx_126da(void);
uint32_t host_xfx_12812(void);
uint32_t host_xfx_12abc(void);
uint32_t host_xfx_134d2(void);
uint32_t host_xfx_1a8b8(void);
uint32_t host_xfx_sw(void);
uint32_t host_xfx_spike(void);
uint32_t host_xfx_panel(void);
uint32_t host_xfx_energy(void);
uint32_t host_snd_tick(void);
uint32_t host_xfx_stop52(void);
uint32_t host_xfx_stop58(void);
uint32_t host_xfx_stop60(void);
uint32_t host_spr_176d0(void);
uint32_t host_spr_19634(void);
uint32_t host_spr_17b7a(void);
uint32_t host_spr_dot(void);
uint32_t host_loop_tick(void);
uint32_t host_mk_5824(void);
uint32_t host_mk_5dac(void);
uint32_t host_mk_55ae(void);
uint32_t host_mk_5d10(void);
uint32_t host_mk_3cc6(void);
uint32_t host_mk_584e(void);
uint32_t host_mk_4120(void);
uint32_t host_mk_17406(void);
uint32_t host_mk_174f6(void);
uint32_t host_mk_174ce(void);
uint32_t host_mk_18036(void);
uint32_t host_xfx_level(void);
int host_trap(int n, uint32_t ret);
void host_illegal(uint32_t pc);
void host_sr_changed(void);
void cpu_trap_zerodiv(void);
void cpu_trap_chk(void);
void cpu_trap_v(void);
#endif
