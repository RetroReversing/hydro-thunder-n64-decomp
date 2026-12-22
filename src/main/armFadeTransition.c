#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRacerModelsReady;
extern f32 gFadeLevel;
extern s32 gFadeDirection;
extern s32 gFadePrevDirection;
extern f32 gFadePrevLevel;
extern f32 gFadeStepRate;
extern s32 D_8027B454;

/* Once the racer models are ready, arms a fade: saves the current fade direction and level, sets the direction to 0x45, and sets the step rate from the remaining fade distance. */ void armFadeTransition(void) {
    if (gRacerModelsReady != 0) {
        if (gFadeDirection != 0x45) {
            gFadePrevDirection = gFadeDirection;
            gFadeDirection = 0x45;
            gFadePrevLevel = gFadeLevel;
        }
        D_8027B454 = 0;
        gFadeStepRate = (1.0f - gFadeLevel) * 0.69f;
    }
}

