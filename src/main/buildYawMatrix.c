#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void *setIdentityMatrix3x3(void *mtx);
extern u8 gSineTable[];

/* Resets mtx to the default matrix, then writes the XZ rotation terms (cos, sin, -sin, cos) for angle from gSineTable: a rotation about the Y axis. */
void *buildYawMatrix(void *mtx, s32 angle) {
    f32 cosVal;
    f32 sinVal;
    s32 pad[2];

    setIdentityMatrix3x3(mtx);
    sinVal = *(f32 *)(gSineTable + ((angle >> 2) & 0x3FFC));
    cosVal = *(f32 *)(gSineTable + (((s32)(angle + 0x4000) >> 2) & 0x3FFC));
    ((f32 *)mtx)[8] = cosVal;
    ((f32 *)mtx)[0] = cosVal;
    ((f32 *)mtx)[6] = sinVal;
    ((f32 *)mtx)[2] = -sinVal;
    return mtx;
}

