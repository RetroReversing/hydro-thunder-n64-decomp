extern s32 matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;

s32 matrixPopN(s32 arg0) {
    matrixOpCount += 1;
    matrixStackTop -= arg0 * 0x6C;
    matrixDepth -= arg0;
    return matrixStackTop;
}
