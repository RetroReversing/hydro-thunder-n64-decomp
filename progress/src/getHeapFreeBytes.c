/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gWorkHeapStart;
extern s32 gWorkHeapEnd;

/* Returns the number of free bytes left in the work heap (end minus start). */ s32 getHeapFreeBytes(void) {
    return gWorkHeapEnd - gWorkHeapStart;
}
