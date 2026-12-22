#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

/* Clears the object pool bookkeeping globals and sets eight float globals (gResultsAnimSpeed to sSegmentParam4) to 1.0 at startup. */ /* Clears the object pool bookkeeping and sets the eight float scale or weight fields to 1.0. */ void resetObjectPoolState(void) {
    f32 one = 1.0f;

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
    gResultsAnimFlags = one;
    gResultsAnimFrames = one;
    gResultsAnimDelay = one;
    gResultsAnimSpeed = one;
    sSegmentParam4 = one;
    sSegmentParam3 = one;
    sSegmentParam2 = one;
    sSegmentParam1 = one;
}

