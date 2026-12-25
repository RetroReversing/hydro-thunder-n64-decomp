/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 loadGuardPendingB;

/* Returns the pending load-guard value (loadGuardPendingB), which is nonzero when a scene load has failed. */ s32 getLoadError(void) {
    return loadGuardPendingB;
}
