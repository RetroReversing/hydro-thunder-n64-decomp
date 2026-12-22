#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 gSineTable[];

/* Rotates the 2D float vector src by angle (0x10000 is a full turn) and writes the result to dst; returns dst. */ void *rotateVec2Into(void *dst, void *src, s32 angle) {
    f32 *tablePtr;
    f32 cosAngle;
    f32 sinAngle;
    f32 x;
    f32 y;

    tablePtr = (f32 *)((s8 *)gSineTable + (((angle + 0x4000) >> 2) & 0x3FFC));
    cosAngle = *tablePtr;
    tablePtr = (f32 *)((s8 *)gSineTable + ((angle >> 2) & 0x3FFC));
    sinAngle = *tablePtr;
    x = ((f32 *)src)[0];
    y = ((f32 *)src)[1];
    ((f32 *)dst)[0] = x * cosAngle + y * sinAngle;
    ((f32 *)dst)[1] = y * cosAngle - x * sinAngle;
    return dst;
}
