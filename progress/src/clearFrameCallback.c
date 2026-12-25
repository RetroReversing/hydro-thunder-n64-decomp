/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 frameCallback;

/* Clears the per-frame callback so no handler runs on the next frame. */ void clearFrameCallback(void) {
    frameCallback = 0;
}
