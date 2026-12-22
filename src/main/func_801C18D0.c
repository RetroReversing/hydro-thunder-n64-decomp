#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 func_801C1660(s32, s32, s32, s32, s32);
extern s32 gCycleDisabled;

/* Sends a volume/pan update for one voice unless cycling is disabled; only mode 0 is handled. Returns 1 when the voice call returned 0, else 0. */ /* Applies a volume/pan update to one voice when cycling is not disabled; only mode 0 is accepted. Returns 1 on success. */ s32 func_801C18D0(s32 voiceIndex, s32 mode, s32 pan, s32 volume, s32 ctx) {
    if (gCycleDisabled == 0) {
        if (mode == 0) {
            return func_801C1660(voiceIndex, 0x55E0, volume, pan, ctx) == 0;
        }
    }
    return 0;
}

