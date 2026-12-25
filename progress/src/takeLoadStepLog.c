/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sLoadStepCount;
extern s32 sLoadStepLog;

/* Clears the load step counter and returns the recorded load step code. */ s32 takeLoadStepLog(void) {
    sLoadStepCount = 0;
    return sLoadStepLog;
}
