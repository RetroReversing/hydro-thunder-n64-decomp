#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 loadModelTable(s32 *, s32);
s32 allocObject(s32);
extern s32 D_802634A0;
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

/* Allocates the object pools for the given capacity and sets their starting values; returns objectPoolsReady (1 on success, 0 if any allocation fails). */ s32 initObjectPools(s32 capacity) {
    s32 scratchPool;

    objectPoolsReady = 0;
    if (loadModelTable(&D_802634A0, 0) == -1) {
        objectPoolCapacity = 0;
        objectPoolBase = allocObject(capacity * 0xB0);
        D_80288C9C = allocObject(capacity * 0x114);
        D_80288CA0 = allocObject(capacity * 0x60);
        scratchPool = allocObject(capacity * 4);
        D_80288CA4 = scratchPool;
        if (objectPoolBase != 0) {
            if (D_80288C9C != 0) {
                if (D_80288CA0 != 0) {
                    if (scratchPool != 0) {
                        objectPoolCapacity = capacity;
                        objectPoolCount = 0;
                        sSegmentQueued = 0;
                        sSegmentLimit = 0;
                        sSegmentStart = 0;
                        objectPoolsReady = 1;
                        gResultsAnimFlags = 1.0f;
                        gResultsAnimFrames = 1.0f;
                        gResultsAnimDelay = 1.0f;
                        gResultsAnimSpeed = 1.0f;
                        sSegmentParam4 = 1.0f;
                        sSegmentParam3 = 1.0f;
                        sSegmentParam2 = 1.0f;
                        sSegmentParam1 = 1.0f;
                    }
                }
            }
        }
    }
    return objectPoolsReady;
}
