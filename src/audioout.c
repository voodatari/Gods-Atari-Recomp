/*
 * audioout.c - Audio output: Windows device (winmm) with 1024-sample buffers refilled by a callback and a circular
 * buffer fed with chunks of 16-bit STEREO PCM. The emulator runs ahead of what is shown: the same delay is kept in the
 * buffer so sound and image come out in sync; if the buffer drifts from the target it is slightly resampled (up to
 * +-0.4 %) and if it overfills the oldest data is discarded.
 */
#include "audio.h"
#if defined(_WIN32) && !defined(GODS_SDL)          /* GODS_SDL: la salida SDL tambien en Windows (pruebas del port) */
#define AUDIO_WIN 1
#endif
#ifdef AUDIO_WIN
#define COBJMACROS
#include <windows.h>
#include <mmsystem.h>
#include <initguid.h>
#include <objbase.h>
#include <mmdeviceapi.h>
#include <audioclient.h>
#define ALOCK(a) EnterCriticalSection(&(a)->cs)
#define AUNLOCK(a) LeaveCriticalSection(&(a)->cs)
#else
#include <SDL.h>
#include "../host/host.h"
#include "../port/port.h"
#define ALOCK(a) port_mutex_lock((a)->cs)
#define AUNLOCK(a) port_mutex_unlock((a)->cs)
#endif

#define RING_BYTES (1 << 22)
#define NBUF       4
#define CHUNK      1024

struct AudioOut {
    int fs;
    double target_ms;
    int started;
    /* bytes */
    uint8_t *ring;
    size_t head, len;
    int underruns, drops;
    double last_push_t; /* when the emulation thread last gave audio (to explain a gap) */
    long pushed;
    double lastL, lastR; /* last sample sent to the device (anti-click: a gap decays from it to 0 instead of jumping) */
    int fadein;          /* samples of fade-in left after a gap */
    int16_t *tail;       /* sound mixed in at the device's pace, whatever the emulation does (the fade-out of the Amiga music) */
    int tail_n, tail_pos;
    unsigned long long consumed, tail_at; /* bytes taken out of the ring since the start (played or trimmed) and where the tail starts in that count */
#ifdef AUDIO_WIN
    CRITICAL_SECTION cs;
    HWAVEOUT hwo;
    WAVEHDR hdr[NBUF];
    int16_t *bufs[NBUF];
    int open;
    volatile int closing;
    volatile LONG in_cb; /* winmm callbacks refilling a buffer right now */
    /* 0 = winmm (1024-sample buffers), 1 = event-driven shared WASAPI (low latency) */
    int mode;
    HANDLE wa_thread, wa_ready, wa_stopev;
    volatile int wa_stop, wa_ok;
    double wa_ms;
#else
    SDL_AudioDeviceID device;
    int device_frames;
    PortMutex *cs;
#endif
};

/* ---- the circular buffer ---- */
/* How many bytes of 16-bit stereo audio ms milliseconds are. */
static size_t bytes_for(AudioOut *a, double ms) {
    return (size_t)((int)(a->fs * ms / 1000.0)) * 4;
}
/* Throws away the oldest n bytes of the buffer. */
static void ring_drop(AudioOut *a, size_t n) {
    if (n > a->len)
        n = a->len;
    a->head = (a->head + n) % RING_BYTES;
    a->len -= n;
    a->consumed += n;
}
/* Copies the oldest n bytes out of the buffer (without removing them). */
static void ring_read(AudioOut *a, uint8_t *dst, size_t n) {
    size_t h = a->head;
    for (size_t i = 0; i < n; i++)
        dst[i] = a->ring[(h + i) % RING_BYTES];
}

/* Sets the delay the buffer should keep (ms): the same as the image's, so sound and picture come out in sync. */
void audio_set_target(AudioOut *a, double ms) {
    a->target_ms = ms;
}
/* How much audio is waiting in the buffer, in ms. */
double audio_level_ms(AudioOut *a) {
    ALOCK(a);
    double v = (double)a->len / 4.0 / a->fs * 1000.0;
    AUNLOCK(a);
    return v;
}
/* Counters since the start: buffer underruns (gaps), drops (data discarded because the buffer overfilled) and samples
 * played. */
void audio_stats(AudioOut *a, int *u, int *d, long *p) {
    *u = a->underruns;
    *d = a->drops;
    *p = a->pushed;
}

/* Adds `frames` of 16-bit stereo PCM to the buffer (called by the emulation thread once per VBL). If it overfills,
 * the oldest data is discarded. */
void audio_push(AudioOut *a, const int16_t *stereo, int frames) {
    if (!a)
        return;
    ALOCK(a);
    size_t n = (size_t)frames * 4;
    const uint8_t *s = (const uint8_t *)stereo;
    if (a->len + n > RING_BYTES)
        ring_drop(a, a->len + n - RING_BYTES);
    size_t tail = (a->head + a->len) % RING_BYTES;
    for (size_t i = 0; i < n; i++)
        a->ring[(tail + i) % RING_BYTES] = s[i];
    a->len += n;
    a->pushed += (long)n;
    a->last_push_t = now_s();
    size_t target = bytes_for(a, a->target_ms);
    /* too full: trims the oldest data down to the target */
    if (a->len > target * 3) {
        size_t over = (a->len - target) & ~(size_t)3;
        if (a->drops < 40)
            host_log_file("audio: buffer trimmed when pushing (it held %.0f ms, target %.0f ms: %.0f ms discarded)",
                          (double)a->len / 4.0 / a->fs * 1000.0, a->target_ms, (double)over / 4.0 / a->fs * 1000.0);
        ring_drop(a, over);
        a->drops++;
    }
    AUNLOCK(a);
}

/* Fills the device's buffer from the circular buffer. The delay is steered towards the target: if the buffer is too
 * full or too empty the audio is resampled very slightly (up to 0.4 %) instead of skipping; if it runs dry the last
 * sample is held and a gap is counted. */
static void fill(AudioOut *a, int16_t *dst, int frames) {
    size_t need = (size_t)frames * 4;
    uint8_t *out = (uint8_t *)dst;
    ALOCK(a);
    unsigned long long cread = a->consumed;                                    /* position in the stream of the first sample of this chunk */
    size_t target = bytes_for(a, a->target_ms);
    if (!a->started) {
        if (a->len >= target) {
            a->started = 1;
            a->fadein = a->fs / 200;
        } else {
            memset(out, 0, need);
            goto done;
        }
    }
    if (a->len < need) {
        cread = a->consumed;
        size_t n = a->len;
        ring_read(a, out, n);
        memset(out + n, 0, need - n);
        ring_drop(a, n);
        a->started = 0;
        { int i0 = (int)(n / 4); if (i0 > 0) { a->lastL = dst[2 * i0 - 2]; a->lastR = dst[2 * i0 - 1]; }          /* anti-click: from the last sample down to 0 in ~5 ms */
          double k = exp(-1.0 / (a->fs * 0.0015));
          for (int i = i0; i < frames; i++) { a->lastL *= k; a->lastR *= k; dst[2 * i] = (int16_t)a->lastL; dst[2 * i + 1] = (int16_t)a->lastR; }
          a->lastL = a->lastR = 0; }
        a->underruns++;
        if (a->underruns <= 40)
            host_log_file("audio: gap no. %d (the buffer ran empty: %d samples missing; the emulation thread last gave "
                          "audio %.0f ms ago)",
                          a->underruns, (int)((need - n) / 4), (now_s() - a->last_push_t) * 1000.0);
        goto done;
    }
    {
        double err_ms = ((double)a->len - (double)target) / 4.0 / a->fs * 1000.0, ratio = 1.0;
        if (err_ms > 150.0) {
            size_t cut = (a->len - target - bytes_for(a, 60.0)) & ~(size_t)3;
            if ((long)cut > 0) {
                if (a->drops < 40)
                    host_log_file(
                        "audio: buffer trimmed while playing (it held %.0f ms, target %.0f ms: %.0f ms discarded)",
                        (double)a->len / 4.0 / a->fs * 1000.0, a->target_ms, (double)cut / 4.0 / a->fs * 1000.0);
                ring_drop(a, cut);
                a->drops++;
                err_ms = 60.0;
            }
        }
        if (fabs(err_ms) > 30.0) {
            double e = err_ms - (err_ms > 0 ? 30.0 : -30.0);
            ratio = 1.0 + fmax(-0.004, fmin(0.004, e / 20000.0));
        }
        cread = a->consumed;                                                   /* after a trim */
        size_t take = ratio != 1.0 ? (size_t)((long)(need / 4 * ratio)) * 4 : need;
        if (take > (a->len & ~(size_t)3))
            take = a->len & ~(size_t)3;
        if (take == need) {
            ring_read(a, out, need);
            ring_drop(a, need);
        } else {
            static uint8_t tmp[CHUNK * 8 * 4];
            if (take > sizeof tmp)
                take = sizeof tmp;
            ring_read(a, tmp, take);
            ring_drop(a, take);
            const int16_t *x = (const int16_t *)tmp;
            int nsrc = (int)(take / 4), nout = frames;
            double stp = (double)(nsrc - 1) / (double)(nout > 1 ? nout - 1 : 1);
            for (int i = 0; i < nout; i++) {
                double pos = i * stp;
                int i0 = (int)pos;
                double fr = pos - i0;
                int i1 = i0 + 1 < nsrc ? i0 + 1 : nsrc - 1;
                for (int c = 0; c < 2; c++)
                    dst[2 * i + c] = (int16_t)(x[2 * i0 + c] * (1.0 - fr) + x[2 * i1 + c] * fr);
            }
        }
    }
    if (a->fadein > 0) {                                                       /* after a gap the sound comes back from 0 (anti-click) */
        int n0 = a->fs / 200;
        for (int i = 0; i < frames && a->fadein > 0; i++, a->fadein--) { double g = 1.0 - (double)a->fadein / n0; dst[2 * i] = (int16_t)(dst[2 * i] * g); dst[2 * i + 1] = (int16_t)(dst[2 * i + 1] * g); }
    }
    a->lastL = dst[2 * frames - 2]; a->lastR = dst[2 * frames - 1];
done:
    if (a->tail) {                                                             /* the tail starts where the audio queued when it was given ends (counted in the stream, so a trim does not leave a gap), and goes on even if the emulation stops */
        int i0 = a->tail_at <= cread ? 0 : (a->tail_at - cread) / 4 < (unsigned long long)frames ? (int)((a->tail_at - cread) / 4) : frames;
        for (int i = i0; i < frames && a->tail_pos < a->tail_n; i++) {
            for (int c = 0; c < 2; c++) { int v = dst[2 * i + c] + a->tail[2 * a->tail_pos + c]; dst[2 * i + c] = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : v); }
            a->tail_pos++;
        }
        if (a->tail_pos >= a->tail_n) { free(a->tail); a->tail = NULL; }
    }
    { static FILE *dw; static int di; if (!di) { di = 1; const char *e = getenv("GODS_DEVRAW"); if (e) dw = fopen(e, "wb"); }          /* test: what goes to the device (raw 16-bit stereo) */
      if (dw) fwrite(dst, 4, (size_t)frames, dw); }
    AUNLOCK(a);
    return;
}

/* Sound that plays at the device's pace from the end of what is queued now (NULL: cancels the one playing). */
void audio_tail(AudioOut *a, const int16_t *stereo, int frames) {
    if (!a)
        return;
    int16_t *t = NULL;
    if (stereo && frames > 0 && (t = (int16_t *)malloc((size_t)frames * 4)) != NULL)
        memcpy(t, stereo, (size_t)frames * 4);
    ALOCK(a);
    free(a->tail);
    a->tail = t; a->tail_n = t ? frames : 0; a->tail_pos = 0; a->tail_at = a->consumed + a->len;
    AUNLOCK(a);
}

#ifdef AUDIO_WIN
/* ---- winmm output (buffers refilled by a callback) ---- */
/* Called by winmm when a buffer has been played: refills it and queues it again. */
static void CALLBACK wave_cb(HWAVEOUT hwo, UINT msg, DWORD_PTR inst, DWORD_PTR p1, DWORD_PTR p2) {
    (void)hwo;
    (void)p2;
    if (msg != WOM_DONE)
        return;
    AudioOut *a = (AudioOut *)inst;
    InterlockedIncrement(&a->in_cb);
    if (!a->closing) {
        WAVEHDR *h = (WAVEHDR *)p1;
        fill(a, (int16_t *)h->lpData, CHUNK);
        waveOutWrite(a->hwo, h, sizeof(WAVEHDR));
    }
    InterlockedDecrement(&a->in_cb);
}
#endif

#ifdef AUDIO_WIN
/* Opens the winmm device (44.1 kHz, 16 bits, stereo) with 4 buffers of 1024 samples. Returns 0 on failure. */
static int wm_open(AudioOut *a) {
    WAVEFORMATEX f;
    memset(&f, 0, sizeof f);
    f.wFormatTag = WAVE_FORMAT_PCM;
    f.nChannels = 2;
    f.nSamplesPerSec = (DWORD)a->fs;
    f.wBitsPerSample = 16;
    f.nBlockAlign = 4;
    f.nAvgBytesPerSec = (DWORD)a->fs * 4;
    a->closing = 0;
    if (waveOutOpen(&a->hwo, WAVE_MAPPER, &f, (DWORD_PTR)wave_cb, (DWORD_PTR)a, CALLBACK_FUNCTION) != MMSYSERR_NOERROR)
        return 0;
    for (int i = 0; i < NBUF; i++) {
        if (!a->bufs[i])
            a->bufs[i] = (int16_t *)calloc(CHUNK * 2, sizeof(int16_t));
        memset(a->bufs[i], 0, CHUNK * 4);
        memset(&a->hdr[i], 0, sizeof(WAVEHDR));
        a->hdr[i].lpData = (LPSTR)a->bufs[i];
        a->hdr[i].dwBufferLength = CHUNK * 4;
        waveOutPrepareHeader(a->hwo, &a->hdr[i], sizeof(WAVEHDR));
        waveOutWrite(a->hwo, &a->hdr[i], sizeof(WAVEHDR));
    }
    a->open = 1;
    return 1;
}
/* Closes the winmm device. */
static void wm_close(AudioOut *a) {
    if (!a->open)
        return;
    a->closing = 1;
    MemoryBarrier();
    for (int i = 0; a->in_cb && i < 500; i++)          /* a callback refilling a buffer must finish first: waveOutReset while it calls waveOutWrite can deadlock */
        Sleep(1);
    waveOutReset(a->hwo);
    for (int i = 0; i < NBUF; i++)
        waveOutUnprepareHeader(a->hwo, &a->hdr[i], sizeof(WAVEHDR));
    waveOutClose(a->hwo);
    a->open = 0;
}

/* ---- event-driven shared WASAPI: the Windows engine asks for ~10 ms chunks (versus the ~93 ms of four winmm buffers).
 * Automatic format conversion (44.1 kHz, 16 bits, stereo). Unlike the winmm mapper a WASAPI stream stays on the device it
 * was opened on, so the thread watches the default device and opens the stream again when it changes or is lost. */
typedef struct {
    IAudioClient *ac;
    IAudioRenderClient *rc;
    HANDLE ev;
    LPWSTR id;
    UINT32 bufn;
} WaStream;
static void wa_stream_close(WaStream *s) {
    if (s->ac)
        IAudioClient_Stop(s->ac);
    if (s->rc)
        IAudioRenderClient_Release(s->rc);
    if (s->ac)
        IAudioClient_Release(s->ac);
    if (s->ev)
        CloseHandle(s->ev);
    if (s->id)
        CoTaskMemFree(s->id);
    memset(s, 0, sizeof *s);
}
/* Opens and starts a stream on the current default device. */
static int wa_stream_open(AudioOut *a, IMMDeviceEnumerator *en, WaStream *s) {
    IMMDevice *dev = NULL;
    int ok = 0;
    memset(s, 0, sizeof *s);
    if (SUCCEEDED(IMMDeviceEnumerator_GetDefaultAudioEndpoint(en, eRender, eConsole, &dev)) &&
        SUCCEEDED(IMMDevice_GetId(dev, &s->id)) &&
        SUCCEEDED(IMMDevice_Activate(dev, &IID_IAudioClient, CLSCTX_ALL, NULL, (void **)&s->ac))) {
        WAVEFORMATEX f;
        memset(&f, 0, sizeof f);
        f.wFormatTag = WAVE_FORMAT_PCM;
        f.nChannels = 2;
        f.nSamplesPerSec = (DWORD)a->fs;
        f.wBitsPerSample = 16;
        f.nBlockAlign = 4;
        f.nAvgBytesPerSec = (DWORD)a->fs * 4;
        s->ev = CreateEventA(NULL, FALSE, FALSE, NULL);
        if (SUCCEEDED(IAudioClient_Initialize(s->ac, AUDCLNT_SHAREMODE_SHARED,
                                              AUDCLNT_STREAMFLAGS_EVENTCALLBACK | AUDCLNT_STREAMFLAGS_AUTOCONVERTPCM |
                                                  AUDCLNT_STREAMFLAGS_SRC_DEFAULT_QUALITY,
                                              0, 0, &f, NULL)) &&
            SUCCEEDED(IAudioClient_SetEventHandle(s->ac, s->ev)) &&
            SUCCEEDED(IAudioClient_GetBufferSize(s->ac, &s->bufn)) &&
            SUCCEEDED(IAudioClient_GetService(s->ac, &IID_IAudioRenderClient, (void **)&s->rc))) {
            BYTE *p;
            if (SUCCEEDED(IAudioRenderClient_GetBuffer(s->rc, s->bufn, &p)))
                IAudioRenderClient_ReleaseBuffer(s->rc, s->bufn, AUDCLNT_BUFFERFLAGS_SILENT);
            /* device queue + Windows mixer delay (approx.) */
            a->wa_ms = (double)s->bufn * 1000.0 / a->fs + 7.0;
            ok = SUCCEEDED(IAudioClient_Start(s->ac));
        }
    }
    if (dev)
        IMMDevice_Release(dev);
    if (!ok)
        wa_stream_close(s);
    return ok;
}
/* Is the default device another one than the stream's? */
static int wa_default_changed(IMMDeviceEnumerator *en, const WaStream *s) {
    IMMDevice *dev = NULL;
    LPWSTR id = NULL;
    int changed = 0;
    if (s->id && SUCCEEDED(IMMDeviceEnumerator_GetDefaultAudioEndpoint(en, eRender, eConsole, &dev)) &&
        SUCCEEDED(IMMDevice_GetId(dev, &id)))
        changed = wcscmp(id, s->id) != 0;
    if (id)
        CoTaskMemFree(id);
    if (dev)
        IMMDevice_Release(dev);
    return changed;
}
static DWORD WINAPI wasapi_thread(LPVOID arg) {
    AudioOut *a = (AudioOut *)arg;
    int com = SUCCEEDED(CoInitializeEx(NULL, COINIT_MULTITHREADED));
    IMMDeviceEnumerator *en = NULL;
    WaStream s;
    memset(&s, 0, sizeof s);
    typedef HANDLE(WINAPI * PFN_AvSet)(LPCWSTR, LPDWORD);
    HMODULE av = LoadLibraryA("avrt.dll");
    PFN_AvSet avset = av ? (PFN_AvSet)GetProcAddress(av, "AvSetMmThreadCharacteristicsW") : NULL;
    DWORD task = 0;
    int ok = SUCCEEDED(CoCreateInstance(&CLSID_MMDeviceEnumerator, NULL, CLSCTX_ALL, &IID_IMMDeviceEnumerator, (void **)&en)) &&
             wa_stream_open(a, en, &s);
    a->wa_ok = ok;
    SetEvent(a->wa_ready);
    if (ok) {
        if (avset)
            avset(L"Pro Audio", &task);
        ULONGLONG checked = GetTickCount64();
        const char *te = getenv("GODS_WAREOPEN");          /* test: open the stream again every so many ms */
        ULONGLONG every = te ? (ULONGLONG)atoi(te) : 0, opened = checked;
        int lost = 0;
        while (!a->wa_stop) {
            DWORD w = WAIT_TIMEOUT;
            if (s.ac)
                w = WaitForSingleObject(s.ev, 200);
            else
                Sleep(100);
            ULONGLONG now = GetTickCount64();
            if (now - checked >= 500) {
                checked = now;
                if (!s.ac || wa_default_changed(en, &s))
                    lost = 1;
            }
            if (every && now - opened >= every)
                lost = 1;
            if (lost) {
                wa_stream_close(&s);
                lost = 0;
                w = WAIT_TIMEOUT;
                opened = now;
                if (wa_stream_open(a, en, &s)) {
                    EnterCriticalSection(&a->cs);
                    a->started = 0;
                    LeaveCriticalSection(&a->cs);
                    host_log_file("audio: WASAPI stream opened again");
                }
            }
            if (!s.ac || w != WAIT_OBJECT_0)
                continue;
            UINT32 pad = 0;
            if (FAILED(IAudioClient_GetCurrentPadding(s.ac, &pad))) {
                lost = 1;
                Sleep(100);
                continue;
            }
            if (pad >= s.bufn)
                continue;
            UINT32 n = s.bufn - pad;
            BYTE *p = NULL;
            if (SUCCEEDED(IAudioRenderClient_GetBuffer(s.rc, n, &p))) {
                fill(a, (int16_t *)p, (int)n);
                IAudioRenderClient_ReleaseBuffer(s.rc, n, 0);
            } else
                lost = 1;
        }
    }
    wa_stream_close(&s);
    if (en)
        IMMDeviceEnumerator_Release(en);
    if (com)
        CoUninitialize();
    return 0;
}
/* Starts the WASAPI thread; returns 0 if the shared-mode device could not be initialised. */
static int wa_open(AudioOut *a) {
    a->wa_stop = 0;
    a->wa_ok = 0;
    a->wa_ready = CreateEventA(NULL, TRUE, FALSE, NULL);
    a->wa_thread = CreateThread(NULL, 0, wasapi_thread, a, 0, NULL);
    WaitForSingleObject(a->wa_ready, 3000);
    CloseHandle(a->wa_ready);
    a->wa_ready = NULL;
    if (!a->wa_ok) {
        a->wa_stop = 1;
        WaitForSingleObject(a->wa_thread, 2000);
        CloseHandle(a->wa_thread);
        a->wa_thread = NULL;
        return 0;
    }
    return 1;
}
/* Stops the WASAPI thread. */
static void wa_close(AudioOut *a) {
    if (!a->wa_thread)
        return;
    a->wa_stop = 1;
    WaitForSingleObject(a->wa_thread, 2000);
    CloseHandle(a->wa_thread);
    a->wa_thread = NULL;
}
#endif

/* ---- choosing the output ---- */
/* Switches between the winmm output and the low-latency WASAPI one. Returns 1 if the requested mode is active. */
int audio_set_lowlat(AudioOut *a, int on) {
#ifdef AUDIO_WIN
    if (!a)
        return 0;
    if (on && a->mode == 0) {
        wm_close(a);
        EnterCriticalSection(&a->cs);
        a->started = 0;
        LeaveCriticalSection(&a->cs);
        if (wa_open(a)) {
            a->mode = 1;
            host_log_file("audio: low-latency output (WASAPI)");
            return 1;
        }
        host_log("Low-latency audio: could not open WASAPI; normal audio stays");
        wm_open(a);
        return 0;
    }
    if (!on && a->mode == 1) {
        wa_close(a);
        a->mode = 0;
        EnterCriticalSection(&a->cs);
        a->started = 0;
        LeaveCriticalSection(&a->cs);
        wm_open(a);
        host_log_file("audio: normal output (winmm)");
    }
    return a->mode == 1 || !on;
#else
    return !a ? 0 : !on;                    /* SDL: una sola salida (sin modo de baja latencia aparte) */
#endif
}
/* The latency of the device itself (what is queued in it), in ms: about 80 ms with winmm, one chunk with WASAPI. */
double audio_device_ms(AudioOut *a) {
#ifdef AUDIO_WIN
    /* winmm: ~3.5 of its 4 buffers of 1024 samples (23 ms) always queued */
    if (!a)
        return 0;
    return a->mode == 1 ? a->wa_ms : 82.0;
#else
    return a ? (double)a->device_frames * 1000.0 / a->fs : 0;
#endif
}

#ifndef AUDIO_WIN
static void sdl_audio_cb(void *userdata, Uint8 *stream, int len) {
    AudioOut *a = (AudioOut *)userdata;
    if (len > 0)
        fill(a, (int16_t *)stream, len / 4);
}
#endif

/* Opens the audio output at fs Hz with a buffer target of target_ms. NULL if there is no device. */
AudioOut *audio_open(int fs, double target_ms) {
#ifdef AUDIO_WIN
    AudioOut *a = (AudioOut *)calloc(1, sizeof(AudioOut));
    a->fs = fs;
    a->target_ms = target_ms;
    a->ring = (uint8_t *)malloc(RING_BYTES);
    InitializeCriticalSection(&a->cs);
    if (!wm_open(a)) {
        host_log("Sound disabled: could not open the audio device");
        free(a->ring);
        free(a);
        return NULL;
    }
    return a;
#else
    AudioOut *a = (AudioOut *)calloc(1, sizeof(AudioOut));
    if (!a)
        return NULL;
    a->fs = fs;
    a->target_ms = target_ms;
    a->ring = (uint8_t *)malloc(RING_BYTES);
    a->cs = port_mutex_new();
    SDL_AudioSpec want, got;
    SDL_zero(want);
    want.freq = fs;
    want.format = AUDIO_S16SYS;
    want.channels = 2;
    want.samples = 1024;
    want.callback = sdl_audio_cb;
    want.userdata = a;
    int initialized = a->ring && a->cs && SDL_InitSubSystem(SDL_INIT_AUDIO) == 0;
    if (initialized)
        a->device = SDL_OpenAudioDevice(NULL, 0, &want, &got, 0);
    if (!a->device) {
        host_log("Sound disabled: SDL could not open an audio device (driver %s): %s",
                 SDL_GetCurrentAudioDriver() ? SDL_GetCurrentAudioDriver() : "default", SDL_GetError());
        if (initialized)
            SDL_QuitSubSystem(SDL_INIT_AUDIO);
        free(a->ring);
        port_mutex_free(a->cs);
        free(a);
        return NULL;
    }
    a->device_frames = got.samples;
    host_log("Audio: SDL driver %s, %d Hz, %d channels, %d samples",
             SDL_GetCurrentAudioDriver() ? SDL_GetCurrentAudioDriver() : "unknown", got.freq, got.channels, got.samples);
    SDL_PauseAudioDevice(a->device, 0);
    return a;
#endif
}

/* Closes the output and frees it. */
void audio_close(AudioOut *a) {
#ifdef AUDIO_WIN
    if (!a)
        return;
    if (a->mode == 1)
        wa_close(a);
    else
        wm_close(a);
#else
    if (!a)
        return;
    SDL_PauseAudioDevice(a->device, 1);
    SDL_CloseAudioDevice(a->device);
    SDL_QuitSubSystem(SDL_INIT_AUDIO);
    free(a->ring);
    port_mutex_free(a->cs);
    free(a);
#endif
}
