/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gModelLoadFailed;

/* Clears the gModelLoadFailed flag and returns 1 (table callback with no direct callers). */ s32 clearModelLoadFailed(void) {
    gModelLoadFailed = 0;
    return 1;
}
