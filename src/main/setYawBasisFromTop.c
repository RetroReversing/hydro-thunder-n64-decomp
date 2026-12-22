#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
f32 safeSqrt(f32);
extern f32 sYawMatrix;
extern f32 D_80274FA8;
extern f32 D_80274FB8;
extern f32 D_80274FC0;
extern f32 D_80274FD0;
extern f32 D_80274FD8;
extern f32 D_80274FE8;
extern f32 D_80274FF0;
extern void *matrixStackTop;

/* Normalises the X/Z direction of the top matrix and writes it into the sYawMatrix entries as a 2D yaw basis (normZ, normX, -normX). */ void setYawBasisFromTop(void) {
    f32 topZ;
    f32 normZ;
    f32 topX;
    f32 negNormX;
    f32 invLen;
    f32 normX;

    topX = *(f32 *)((u8 *)matrixStackTop + 0x54);
    topZ = *(f32 *)((u8 *)matrixStackTop + 0x5C);
    invLen = 1.0f / safeSqrt((topX * topX) + (topZ * topZ));
    normZ = invLen * topZ;
    normX = invLen * topX;
    negNormX = -normX;
    D_80274FF0 = normZ;
    D_80274FD0 = normZ;
    D_80274FC0 = normZ;
    sYawMatrix = normZ;
    D_80274FD8 = normX;
    D_80274FB8 = normX;
    D_80274FE8 = negNormX;
    D_80274FA8 = negNormX;
}

