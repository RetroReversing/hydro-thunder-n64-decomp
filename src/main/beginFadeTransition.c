#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gRacerModelsReady;
extern f32 gFadeRates[];
extern f32 gFadeLevel;
extern s32 gFadeDirection;
extern f32 gFadeStep;
extern f32 gFadeTarget;

/* Starts a fade toward full (fadeIn nonzero) or toward zero, using the rate from gFadeRates[rateIndex]; does nothing until gRacerModelsReady is set. */ void beginFadeTransition(s32 unused0, s32 rateIndex, s32 fadeIn) {
    f32 nextLevel;
    f32 nextLevel2;
    f32 step;

    if (gRacerModelsReady != 0) {
        if (fadeIn != 0) {
            if (gFadeLevel != 1.0f) {
                nextLevel = gFadeLevel + gFadeRates[rateIndex];
                gFadeTarget = nextLevel;
                if (nextLevel > 1.0f) {
                    gFadeTarget = 1.0f;
                }
                step = (gFadeTarget - gFadeLevel) * 0.016666668f;
                gFadeDirection = 1;
                gFadeStep = step;
            }
        } else if (gFadeLevel != 0.0f) {
            nextLevel2 = gFadeLevel - gFadeRates[rateIndex];
            gFadeTarget = nextLevel2;
            if (nextLevel2 < 0.0f) {
                gFadeTarget = 0.0f;
            }
            step = (gFadeLevel - gFadeTarget) * -0.0016666667f;
            gFadeDirection = -1;
            gFadeStep = step;
        }
    }
}

