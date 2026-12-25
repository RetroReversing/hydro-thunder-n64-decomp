/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gMemoryTier;

/* Returns the memory tier (gMemoryTier) that the load sequence checks before continuing. */ s32 getMemoryTier(void) {
    return gMemoryTier;
}
