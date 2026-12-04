/* audio.h - YM2149 (ym.c) y salida de audio a Windows (audioout.c); reutilizados del port de Dogs of War. */
#ifndef AUDIO_H
#define AUDIO_H
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define AUDIO_FS 44100

/* escritura a un registro del YM con su instante dentro del fotograma (ph 0..1) */
typedef struct {
    double ph;
    uint8_t reg, val;
} YmEvent;

typedef struct YM YM;
YM *ym_new(int fs);
void ym_set_state(YM *y, const uint8_t *regs16);
int ym_samples_for(YM *y, double seconds);
void ym_render(YM *y, int n, const YmEvent *ev, int nev, float *out /* n mono */);
void ym_declick(void);                                   /* bajada sin chasquido del nivel que deja sostenido la musica de la intro */
int ym_declicking(void);
const float *ym_dac16(void);
void ym_set_channel_gains(YM *y, const float *g /* 3 */);
void ym_set_sample_gain(YM *y, double g);

typedef struct AudioOut AudioOut;
AudioOut *audio_open(int fs, double target_ms);
int audio_set_lowlat(AudioOut *a, int on);
double audio_device_ms(AudioOut *a);
void audio_push(AudioOut *a, const int16_t *stereo, int frames);
void audio_set_target(AudioOut *a, double ms);
double audio_level_ms(AudioOut *a);
void audio_close(AudioOut *a);
void audio_tail(AudioOut *a, const int16_t *stereo, int frames);
void audio_stats(AudioOut *a, int *underruns, int *drops, long *pushed);

/* utilidades del anfitrion que usa audioout.c */
#include "../host/host.h"
#endif
