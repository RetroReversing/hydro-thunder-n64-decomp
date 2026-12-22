#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800370CC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE0C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 sSlotTimeScale[];

/* Returns the time scale for a voice's slot; slot 0xFF uses the shared default entry (index 8). */ s32 func_80239B2C(u8 *voice) {
    s32 *timeScales = sSlotTimeScale;
    u8 slot = voice[0x4B];
    s32 *scale;

    if (slot != 0xFF) {
        scale = &timeScales[slot];
    } else {
        scale = &timeScales[8];
    }
    return *scale;
}

