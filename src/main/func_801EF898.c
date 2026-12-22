#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 loadGuardFlag;
extern s32 loadGuardPendingA;
extern s32 loadGuardPendingB;

/* Sets the load guard flag and returns its previous value; clearing it also resets both pending counters. */ s32 func_801EF898(s32 flag) {
    s32 previous;

    previous = loadGuardFlag;
    loadGuardFlag = flag;
    if (flag == 0) {
        loadGuardPendingA = 0;
        loadGuardPendingB = 0;
    }
    return previous;
}

