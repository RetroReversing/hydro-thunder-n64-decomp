/* Records value in sLoadStepLog for the current load step. */
extern s32 sLoadStepCount;
extern s32 sLoadStepLog[];

void recordLoadStepValue(s32 value) {
    s32 count;
    s32 idx;

    count = sLoadStepCount;
    sLoadStepCount = count;
    idx = count - 1;
    sLoadStepLog[idx] = value;
}
