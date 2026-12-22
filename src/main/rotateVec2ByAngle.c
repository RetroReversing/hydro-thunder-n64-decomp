#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern u8 gSineTable[];

/* Rotates the 2D float vector vec in place by angle, where 0x10000 is a full turn. Cosine is read from gSineTable a quarter turn ahead of sine. */
void * rotateVec2ByAngle(void *vec, s32 angle) {
    f32 orig[4];
    f32 cosAngle;
    f32 sinAngle;

    orig[0] = *(f32 *) ((u8 *) vec + 0);
    orig[1] = *(f32 *) ((u8 *) vec + 4);
    cosAngle = *(f32 *) (gSineTable + (((s32) (angle + 0x4000) >> 2) & 0x3FFC));
    sinAngle = *(f32 *) (gSineTable + ((angle >> 2) & 0x3FFC));
    *(f32 *) ((u8 *) vec + 0) = (orig[0] * cosAngle) + (orig[1] * sinAngle);
    *(f32 *) ((u8 *) vec + 4) = (orig[1] * cosAngle) - (orig[0] * sinAngle);
    return vec;
}

