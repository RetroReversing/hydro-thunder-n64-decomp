#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 releaseVoiceSlot(s32);
s32 playbackNoopHook(void);
/* Releases voice slots 0 to 3, then runs the playback no-op hook. */ void func_801BF06C(void) {
    s32 voiceSlot;

    voiceSlot = 0;
    do {
        releaseVoiceSlot(voiceSlot);
        voiceSlot += 1;
    } while (voiceSlot < 4);
    playbackNoopHook();
}

