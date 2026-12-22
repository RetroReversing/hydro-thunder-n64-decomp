#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sSegmentQueued;
extern s32 sSegmentParam1;
extern s32 sSegmentParam2;
extern f32 sSegmentParam3;
extern f32 sSegmentParam4;
extern s32 sSegmentStart;
extern s32 sSegmentLimit;

/* Stores a pending segment request: start, end (start + length) and four parameters, and marks it queued. */ void func_80224E30(s32 start, s32 length, s32 param1, s32 param2, f32 param3, f32 param4) {
    sSegmentStart = start;
    sSegmentQueued = 1;
    sSegmentLimit = start + length;
    sSegmentParam1 = param1;
    sSegmentParam2 = param2;
    sSegmentParam3 = param3;
    sSegmentParam4 = param4;
}

