/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gStickScrollIndex;

/* Returns the current stick scroll index used by menu navigation. */ s32 getStickScrollIndex(void) {
    return gStickScrollIndex;
}
