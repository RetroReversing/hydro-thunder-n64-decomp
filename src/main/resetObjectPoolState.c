#include "common.h"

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

/* Clears the object pool bookkeeping globals and sets eight float globals (D_80288CA8 to D_80288CC8) to 1.0 at startup. */ /* Clears the object pool bookkeeping and sets the eight float scale or weight fields to 1.0. */ void resetObjectPoolState(void) {
    f32 one = 1.0f;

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
    D_80288CB4 = one;
    D_80288CB0 = one;
    D_80288CAC = one;
    D_80288CA8 = one;
    D_80288CC8 = one;
    D_80288CC4 = one;
    D_80288CC0 = one;
    D_80288CBC = one;
}
