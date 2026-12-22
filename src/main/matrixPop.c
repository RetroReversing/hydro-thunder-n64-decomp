#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;

/* Pops the matrix stack: moves the stack top back by one 0x6C-byte matrix entry and updates the op count and depth. */ void matrixPop(void) {
    s32 newStackTop = matrixStackTop - 0x6C;
    matrixOpCount += 1;
    matrixStackTop = newStackTop;
    matrixDepth -= 1;
}
