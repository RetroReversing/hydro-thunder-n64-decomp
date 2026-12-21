#include "common.h"

/* identical to matrixPushConcat (matched), with its names changed by decompdecomp */
s32 func_80231808(s32, s32, s32);
extern s32 matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;

/* Pushes a matrix stack entry: computes it from the current top with op, then makes it the new top. Same as matrixPushConcat. */ void matrixPushConcatAlt(s32 op) {
    matrixOpCount += 1;
    matrixDepth += 1;
    func_80231808(matrixStackTop + 0x6C, matrixStackTop, op);
    matrixStackTop += 0x6C;
}
