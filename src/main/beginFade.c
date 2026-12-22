#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gRacerModelsReady;
extern f32 gFadeRates[];
extern f32 gFadeLevel;
extern s32 gFadeDirection;
extern f32 gFadeStep;
extern f32 gFadeTarget;

/* Starts a screen fade toward black (fadeOut != 0) or toward full brightness, moving by gFadeRates[rateIndex]. Sets the target, direction and per-frame step. Does nothing until the racer models are ready, or if a fade is already at its end. */ void beginFade(void *unusedArg, s32 rateIndex, s32 fadeOut) {
    f32 newTarget;
    f32 fadeStep;
    s32 fadeDir;

    if (gRacerModelsReady == 0) {
        return;
    }
    if (fadeOut != 0) {
        if (gFadeLevel != 0.0f) {
            newTarget = gFadeLevel - gFadeRates[rateIndex];
            gFadeTarget = newTarget;
            if (newTarget < 0.0f) {
                gFadeTarget = 0.0f;
            }
            fadeStep = (gFadeLevel - gFadeTarget) * -0.016666668f;
            fadeDir = -1;
            gFadeDirection = fadeDir;
            gFadeStep = fadeStep;
        }
    } else {
        if (gFadeLevel != 1.0f) {
            newTarget = gFadeLevel + gFadeRates[rateIndex];
            gFadeTarget = newTarget;
            if (newTarget > 1.0f) {
                gFadeTarget = 1.0f;
            }
            fadeStep = (gFadeTarget - gFadeLevel) * 0.016666668f;
            fadeDir = 1;
            gFadeDirection = fadeDir;
            gFadeStep = fadeStep;
        }
    }
}

