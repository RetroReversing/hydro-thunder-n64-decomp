#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Records value in sLoadStepLog for the current load step. */
extern s32 sLoadStepCount;
extern s32 sLoadStepLog[];

void func_8022E73C(s32 value) {
    s32 count;
    s32 idx;

    count = sLoadStepCount;
    sLoadStepCount = count;
    idx = count - 1;
    sLoadStepLog[idx] = value;
}
