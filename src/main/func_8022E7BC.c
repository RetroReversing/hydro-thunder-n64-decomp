#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Returns the value logged for the latest load step. Spins forever if no step has started. */
extern s32 sLoadStepCount;
extern s32 sLoadStepLog[];

s32 func_8022E7BC(void) {
    if (sLoadStepCount == 0) {
        while (1) {}
    }
    return sLoadStepLog[sLoadStepCount - 1];
}
