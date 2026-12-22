#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Sets an object to active with a speed limit of 200, half values at +0x4 and +0x6C, and a zero velocity vector at +0x70. */ void func_801AECD0(void *obj) {
    f32 speedLimit = 200.0f;
    f32 halfValue = 0.5f;
    f32 zero = 0.0f;

    *(s32 *)((s8 *)obj + 0) = 1;
    *(f32 *)((s8 *)obj + 0x78) = zero;
    *(f32 *)((s8 *)obj + 0x74) = zero;
    *(f32 *)((s8 *)obj + 0x70) = zero;
    *(f32 *)((s8 *)obj + 0x68) = speedLimit;
    *(f32 *)((s8 *)obj + 0x6C) = halfValue;
    *(f32 *)((s8 *)obj + 0x4) = halfValue;
}
