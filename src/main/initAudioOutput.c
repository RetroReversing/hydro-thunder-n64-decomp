#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80035EBC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BBFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
void initAudioMixer(s32 *, u16, u16, s32);
void initAudioFrameQueue(void);
s32 osAiSetFrequency(s32);
extern s32 audioSampleRate;

/* Sets the AI DMA frequency from the requested sample rate, stores it in audioSampleRate, maps the output flags to a mixer mode, and initialises the audio mixer. */ s32 initAudioOutput(s32 *sampleRate, u16 arg1, u16 arg2, s32 flags) {
    s32 mixMode;

    initAudioFrameQueue();
    mixMode = osAiSetFrequency(*sampleRate);
    audioSampleRate = mixMode;
    *sampleRate = mixMode;
    if (flags & 0x10000) {
        mixMode = 2;
    } else if (flags & 0x20000) {
        mixMode = 3;
    } else if (flags & 0x40000) {
        mixMode = 4;
    } else if (flags & 0x80000) {
        mixMode = 0;
    } else {
        mixMode = 1;
    }
    initAudioMixer(sampleRate, arg1, arg2, mixMode);
    return 0;
}

