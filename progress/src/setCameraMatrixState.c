/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802B4874;
extern s32 D_802BA504;

/* Stores the current camera matrix and viewport entry in two globals for later drawing. */ void setCameraMatrixState(s32 matrix, s32 viewportEntry) {
    D_802BA504 = matrix;
    D_802B4874 = viewportEntry;
}
