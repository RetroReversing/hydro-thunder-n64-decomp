#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Clears the object pool state and resets the scale and default fields to 1.0; always returns 1. */ s32 resetObjectPools(void) {
    objectPoolsReady = 0;
    objectPoolCapacity = 0;
    objectPoolCount = 0;
    objectPoolBase = 0;
    D_80288C9C = 0;
    D_80288CA0 = 0;
    D_80288CA4 = 0;
    D_80288CB8 = 0;
    D_80288CD0 = 0;
    D_80288CCC = 0;
    D_80288CB4 = 1.0f;
    D_80288CB0 = 1.0f;
    D_80288CAC = 1.0f;
    D_80288CA8 = 1.0f;
    D_80288CC8 = 1.0f;
    D_80288CC4 = 1.0f;
    D_80288CC0 = 1.0f;
    D_80288CBC = 1.0f;
    return 1;
}
