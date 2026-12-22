#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 spinStepTable[];

/* Returns the spin animation step for speed: (speed / 1400) - 1, clamped to 0..4, looked up in spinStepTable. */
s32 spinStepFromSpeed(f32 speed) {
    s32 rawStep;
    s32 stepIndex;

    rawStep = (s32) ((speed * 0.0007142857f) - 1.0f);
    stepIndex = rawStep;
    if (stepIndex >= 5) {
        stepIndex = 4;
    } else {
        stepIndex = stepIndex & ((s32) ~stepIndex >> 0x1F);
    }
    return spinStepTable[stepIndex];
}
