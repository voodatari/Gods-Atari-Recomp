/* startup.h - pantallas previas al juego (ver startup.c) */
#ifndef STARTUP_H
#define STARTUP_H
extern int show_startup;                    /* opcion "Pantalla de inicio" */
enum { SL_DISK1, SL_DISK2, SL_AMIGA, SL_SKIN, SL_MUSIC };
int startup_active(void);
void startup_begin(void);
void startup_line(int slot, const char *label, const char *value, int pending);
int startup_progress(double p, const char *what);   /* 0 si se cerro la ventana */
int startup_finish(void);                           /* 0 si se cerro la ventana */
void startup_end(void);
void startup_missing_data(const char *dir);
#endif
