#include "common.h"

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
extern f32 D_80288CA8;
extern f32 D_80288CAC;
extern f32 D_80288CB0;
extern f32 D_80288CB4;
extern s32 D_80288CB8;
extern f32 D_80288CBC;
extern f32 D_80288CC0;
extern f32 D_80288CC4;
extern f32 D_80288CC8;
extern s32 D_80288CCC;
extern s32 D_80288CD0;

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
                        D_80288CB8 = 0;
                        D_80288CD0 = 0;
                        D_80288CCC = 0;
                        objectPoolsReady = 1;
                        D_80288CB4 = 1.0f;
                        D_80288CB0 = 1.0f;
                        D_80288CAC = 1.0f;
                        D_80288CA8 = 1.0f;
                        D_80288CC8 = 1.0f;
                        D_80288CC4 = 1.0f;
                        D_80288CC0 = 1.0f;
                        D_80288CBC = 1.0f;
                    }
                }
            }
        }
    }
    return objectPoolsReady;
}
