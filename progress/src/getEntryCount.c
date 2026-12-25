/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEntryCount;

/* Returns the number of entries in the entry table (gEntryCount). */ s32 getEntryCount(void) {
    return gEntryCount;
}
