/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 __osViCurr;

/* Returns the current VI manager context (__osViCurr), as in libultra's __osViGetCurrentContext. */ s32 getViCurrentContext(void) {
    return __osViCurr;
}
