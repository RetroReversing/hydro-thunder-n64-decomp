/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802B2E60;

/* Stores the HUD draw mode in D_802B2E60; the HUD overlay code sets it before drawing each layer. */ void setHudDrawMode(s32 mode) {
    D_802B2E60 = mode;
}
