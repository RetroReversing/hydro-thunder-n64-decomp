/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gAllocMarksValid;

/* Clears gAllocMarksValid so the saved allocation marks are treated as stale; returns 1. */ s32 invalidateAllocMarks(void) {
    gAllocMarksValid = 0;
    return 1;
}
