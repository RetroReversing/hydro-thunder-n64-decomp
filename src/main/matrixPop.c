#include "common_local_source_657129998205.h"

extern s32 matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;

void matrixPop(void) {
    s32 a = matrixStackTop - 0x6C;
    matrixOpCount += 1;
    matrixStackTop = a;
    matrixDepth -= 1;
}
