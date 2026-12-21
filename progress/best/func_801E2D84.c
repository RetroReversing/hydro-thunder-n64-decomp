/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gViewportCount;
extern f32 D_802B0850;
extern s8 gSineIndex;
extern s32 sScrollEnabled;
extern s32 D_802B62C0;
extern s32 gOrbitSpeed;

void func_801E2D84(void) {
    gViewportCount = 1;
    gSineIndex = 1;
    D_802B0850 = (f32) (f64) 1;
    gOrbitSpeed = 0;
    D_802B62C0 = 0;
    sScrollEnabled = 1;
}
