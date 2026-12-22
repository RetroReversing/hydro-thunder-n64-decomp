#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sSceneStepStates;

/* Zeroes the five s32 scene step states in sSceneStepStates. */ void func_801B6970(void) {
    char *entry;
    u32 i;

    i = 0;
    entry = &sSceneStepStates;
    do {
        *(s32 *)entry = 0;
        i += 1;
        entry += 4;
    } while (i < 5U);
}

