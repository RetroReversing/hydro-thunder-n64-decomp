#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void *initIdentityTransform(void *arg0);
extern char gSineTable[];

/* Resets a transform to identity, then fills the rotation entries from the sine table for the given angle (in 1/65536 turns) and sets its type field to 2. */ void *initAngleTransform(void *arg0, s32 arg1) {
    char *__base_D_802BB5C0;
    f32 cosA;
    f32 sinA;
    f32 negSinA;

    initIdentityTransform(arg0);
    __base_D_802BB5C0 = gSineTable;
    sinA = *(f32 *)(__base_D_802BB5C0 + ((arg1 >> 2) & 0x3FFC));
    cosA = *(f32 *)(__base_D_802BB5C0 + (((s32)(arg1 + 0x4000) >> 2) & 0x3FFC));
    *(s32 *)((u8 *)arg0 + 0x68) = 2;
    *(f32 *)((u8 *)arg0 + 0x3C) = sinA;
    *(f32 *)((u8 *)arg0 + 0x4) = sinA;
    negSinA = -sinA;
    *(f32 *)((u8 *)arg0 + 0x40) = cosA;
    *(f32 *)((u8 *)arg0 + 0x30) = cosA;
    *(f32 *)((u8 *)arg0 + 0x10) = cosA;
    *(f32 *)((u8 *)arg0 + 0x0) = cosA;
    *(f32 *)((u8 *)arg0 + 0x64) = 1.0f;
    *(f32 *)((u8 *)arg0 + 0x60) = 1.0f;
    *(f32 *)((u8 *)arg0 + 0x34) = negSinA;
    *(f32 *)((u8 *)arg0 + 0xC) = negSinA;
    return arg0;
}
