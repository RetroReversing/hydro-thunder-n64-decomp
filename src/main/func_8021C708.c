#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sVertexBatchCount;
extern s32 D_802C0E00;
extern s32 sVertexBatchBase;

/* Clears the vertex batch count and points the batch base at the next block. */ void func_8021C708(void) {
    sVertexBatchCount = 0;
    sVertexBatchBase = D_802C0E00;
}

