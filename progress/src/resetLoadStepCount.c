/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sLoadStepCount;

/* Resets the scene load step counter before a new scene load begins. */ void resetLoadStepCount(void) {
    sLoadStepCount = 0;
}
