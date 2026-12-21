/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;

void matrixPopN(s32 arg0) {
    matrixOpCount += 1;
    matrixDepth -= arg0;
    matrixStackTop -= arg0 * 0x6C;
}
