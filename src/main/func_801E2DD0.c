#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
extern f64 D_8026DC88;
extern u32 gViewportCount;
extern f32 gScrollPhase;
extern s32 gSineIndex;
extern s32 sScrollEnabled;
extern f32 gScrollPhaseDelta;
extern s32 gOrbitSpeed;

/* Advances the scroll phase by step: wraps gSineIndex and gViewportCount at 20000, converts the sine index to a float phase (negative values are biased by 2^32), stores the per-frame delta, and clamps a wrapped delta to 1.0. */ void func_801E2DD0(s32 step) {
    f32 prevPhase;
    f32 phase;
    f32 phaseDelta;
    f64 phaseValue;
    u32 sineIndex;
    u32 viewCount;
    u32 viewCountWrapped;

    prevPhase = gScrollPhase;
    sineIndex = gSineIndex + step;
    viewCount = gViewportCount + (step * 2);
    gSineIndex = sineIndex;
    gViewportCount = viewCount;
    if (sineIndex >= 0x4E21U) {
        gSineIndex = sineIndex - 0x4E20;
    }
    if ((viewCount < 0x4E21U) == 0) {
        viewCountWrapped = viewCount - 0x4E20;
        gViewportCount = viewCountWrapped;
        if (viewCountWrapped >= 0x4E21U) {
            gViewportCount = viewCountWrapped - 0x4E20;
        }
    }
    phaseValue = (f64) gSineIndex;
    if ((s32) gSineIndex < 0) {
        phaseValue += D_8026DC88;
    }
    phase = (f32) phaseValue;
    phaseDelta = phase - prevPhase;
    gScrollPhase = phase;
    gOrbitSpeed = step;
    gScrollPhaseDelta = phaseDelta;
    if (phaseDelta > 10000.0f) {
        gScrollPhaseDelta = 1.0f;
    }
    sScrollEnabled = gSineIndex & 1;
}

