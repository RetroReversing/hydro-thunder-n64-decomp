#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gResultsAnimSpeed;
extern f32 gResultsAnimDelay;
extern s32 gResultsAnimFrames;
extern s32 gResultsAnimFlags;

/* Stores the four parameters that drive the results screen animation. */ void func_80224E08(f32 speed, f32 delay, s32 frames, s32 flags) {
    gResultsAnimSpeed = speed;
    gResultsAnimDelay = delay;
    gResultsAnimFrames = frames;
    gResultsAnimFlags = flags;
}

