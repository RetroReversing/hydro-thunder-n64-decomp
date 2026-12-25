/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 matrixOpCount;
extern s32 gMatrixResetCount;

/* Sets the two matrix counters to 1 (matrixOpCount and gMatrixResetCount). */ void resetMatrixCounts(void) {
    gMatrixResetCount = 1;
    matrixOpCount = 1;
}
