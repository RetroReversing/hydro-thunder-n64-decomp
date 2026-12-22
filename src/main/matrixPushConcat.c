#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 applyNodeCombineOp(s32, s32, s32);
extern s32 matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;

/* Pushes a matrix stack entry: computes it from the current top with op, then makes it the new top. */
void matrixPushConcat(s32 op) {
    matrixOpCount += 1;
    matrixDepth += 1;
    applyNodeCombineOp(matrixStackTop + 0x6C, matrixStackTop, op);
    matrixStackTop += 0x6C;
}
