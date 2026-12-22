#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 objectPoolsReady;
extern s32 objectPoolCapacity;
extern s32 objectPoolCount;
extern s32 objectPoolBase;
extern s32 D_80288C9C;
extern s32 D_80288CA0;
extern s32 D_80288CA4;
extern f32 gResultsAnimSpeed;
extern f32 gResultsAnimDelay;
extern f32 gResultsAnimFrames;
extern f32 gResultsAnimFlags;
extern s32 sSegmentQueued;
extern f32 sSegmentParam1;
extern f32 sSegmentParam2;
extern f32 sSegmentParam3;
extern f32 sSegmentParam4;
extern s32 sSegmentStart;
extern s32 sSegmentLimit;

/* Clears the object pool state and resets the scale and default fields to 1.0; always returns 1. */ s32 resetObjectPools(void) {
    objectPoolsReady = 0;
    objectPoolCapacity = 0;
    objectPoolCount = 0;
    objectPoolBase = 0;
    D_80288C9C = 0;
    D_80288CA0 = 0;
    D_80288CA4 = 0;
    sSegmentQueued = 0;
    sSegmentLimit = 0;
    sSegmentStart = 0;
    gResultsAnimFlags = 1.0f;
    gResultsAnimFrames = 1.0f;
    gResultsAnimDelay = 1.0f;
    gResultsAnimSpeed = 1.0f;
    sSegmentParam4 = 1.0f;
    sSegmentParam3 = 1.0f;
    sSegmentParam2 = 1.0f;
    sSegmentParam1 = 1.0f;
    return 1;
}

