#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void clearPoolLimit(void);
void setFadeLevel(f32 a);
extern s32 sSlotResetPending;

/* Clears the round-progress flag and the track-limit state, then zeroes the float timer at 0.0. */ void func_8022D048(void) {
    clearPoolLimit();
    if (sSlotResetPending != 0) {
        sSlotResetPending = 0;
    }
    setFadeLevel(0.0f);
}

