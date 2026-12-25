/* Returns the value logged for the latest load step. Spins forever if no step has started. */
extern s32 sLoadStepCount;
extern s32 sLoadStepLog[];

s32 getLastLoadStepValue(void) {
    if (sLoadStepCount == 0) {
        while (1) {}
    }
    return sLoadStepLog[sLoadStepCount - 1];
}
