/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sLoadStepCount;
extern s32 sLoadStepLog;

/* Restarts the load-step log: sets the step count to 1 and records stepCode as the last step. */ void resetLoadStepLog(s32 stepCode) {
    sLoadStepCount = 1;
    sLoadStepLog = stepCode;
}
