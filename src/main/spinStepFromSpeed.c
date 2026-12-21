#include "common.h"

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
