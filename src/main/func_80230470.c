#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
#define FLD(p, off) (*(f32 *)((u8 *)(p) + (off)))

s32 loadIdentityMatrix();
extern s32 gSineTable;

/* Fills the 4x4 transform mtx from the sine and cosine of angle and the direction vector dir. */
void * func_80230470(void *mtx, s32 angle, void *dir) {
    f32 sinA, cosA, dirY, dirX, dirZ, negSin, rowTerm;
    s32 pad[2];

    loadIdentityMatrix();
    sinA = *(f32 *)((u8 *)&gSineTable + ((angle >> 2) & 0x3FFC));
    dirY = FLD(dir, 4);
    dirZ = FLD(dir, 8);
    {
      __typeof__((FLD(dir, 0)) + 0) callArg = FLD(dir, 0);
      cosA = *(f32 *)((u8 *)&gSineTable + (((angle + 0x4000) >> 2) & 0x3FFC));
      dirX = callArg;
    }
    negSin = -sinA;
    FLD(mtx, 0x50) = cosA;
    FLD(mtx, 0x40) = cosA;
    FLD(mtx, 0x20) = cosA;
    FLD(mtx, 0x10) = cosA;
    FLD(mtx, 0x4C) = sinA;
    FLD(mtx, 0x14) = sinA;
    *(s32 *)((u8 *)mtx + 0x68) = 0;
    FLD(mtx, 0x24) = dirX;
    FLD(mtx, 0x28) = dirY;
    FLD(mtx, 0x2C) = dirZ;
    FLD(mtx, 0x44) = negSin;
    FLD(mtx, 0x1C) = negSin;
    FLD(mtx, 0x54) = -dirX;
    FLD(mtx, 0x64) = 1.0f;
    FLD(mtx, 0x60) = 1.0f;
    rowTerm = (negSin * dirZ) - (cosA * dirY);
    FLD(mtx, 0x5C) = (sinA * dirY) - (cosA * dirZ);
    FLD(mtx, 0x58) = rowTerm;
    return mtx;
}
