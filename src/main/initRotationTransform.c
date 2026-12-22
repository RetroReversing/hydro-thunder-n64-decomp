#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void *initIdentityTransform(void *xform);
extern char gSineTable[];

/* Initialises a transform to identity, then fills its rotation entries from the sine table for angle (cosine is the sine at angle + 0x4000); sets type 2 and unit scale. */
void *initRotationTransform(void *xform, s32 angle) {
    char *sineBase;
    f32 sinValue;
    f32 cosValue;
    f32 negSinValue;
    s32 temp_s;

    initIdentityTransform(xform);
    sineBase = gSineTable;
    sinValue = *(f32 *)(sineBase + ((angle >> 2) & 0x3FFC));
    cosValue = *(f32 *)(sineBase + (((s32)(angle + 0x4000) >> 2) & 0x3FFC));
    *(s32 *)((u8 *)xform + 0x68) = 2;
    *(f32 *)((u8 *)xform + 0x4C) = sinValue;
    *(f32 *)((u8 *)xform + 0x14) = sinValue;
    negSinValue = -sinValue;
    *(f32 *)((u8 *)xform + 0x50) = cosValue;
    *(f32 *)((u8 *)xform + 0x40) = cosValue;
    *(f32 *)((u8 *)xform + 0x20) = cosValue;
    *(f32 *)((u8 *)xform + 0x10) = cosValue;
    *(f32 *)((u8 *)xform + 0x64) = 1.0f;
    *(f32 *)((u8 *)xform + 0x60) = 1.0f;
    *(f32 *)((u8 *)xform + 0x44) = negSinValue;
    *(f32 *)((u8 *)xform + 0x1C) = negSinValue;
    return xform;
}

