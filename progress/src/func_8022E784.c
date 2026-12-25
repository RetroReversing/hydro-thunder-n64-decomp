extern s32 sLoadStepCount;
extern s32 sLoadStepLog[];

s32 func_8022E784(void) {
    if (sLoadStepCount == 0) {
        while (1) {}
    }
    sLoadStepCount--;
    return sLoadStepLog[sLoadStepCount];
}
