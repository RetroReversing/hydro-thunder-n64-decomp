#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 w[3]; } Trip;

extern s32 gRacerModelsReady;
extern u8 gSlotCodeChar0[];
extern f32 D_8026DDE0;
extern f32 D_8026DDE4;
extern Trip D_8026DEB8;
extern u8 D_8026DEAC[];
extern s32 D_8027B410;
extern s32 D_8027B414;
extern s32 D_8027B418;
extern s32 D_8027B41C;
extern s32 D_8027B420;
extern s32 D_8027B424;
extern f32 D_8027B430;
extern f32 D_8027B434;
extern s32 D_8027B438;
extern s32 gHudFlickerPhase;
extern s32 gFadeLevel;
extern s32 gFadeDirection;
extern s32 gFadePrevDirection;
extern s32 gFadePrevLevel;
extern s32 gFadeStepRate;
extern s32 D_8027B454;
extern s32 gFadeStep;
extern s32 gFadeTarget;
extern s32 gCourseIndex;

s32 getHeapFreeBytes(void);
s32 loadNamedModel(s32);

/* Resets the racer model state, loads the racer's base model from a fixed name, then builds a second model name from a table entry and loads it, clearing per-racer state when that load succeeds. */ void loadRacerModels(void) {
    Trip buf;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 *posX;
    s32 readyFlag;

    gRacerModelsReady = 0;
    D_8027B410 = 0;
    D_8027B414 = 0;
    D_8027B418 = 0;
    D_8027B41C = 0;
    D_8027B420 = 0;
    D_8027B424 = 0;
    readyFlag = 1;
    D_8027B438 = loadNamedModel((s32) D_8026DEAC);
    temp_fs0 = D_8026DDE0;
    temp_fs1 = D_8026DDE4;
    buf = D_8026DEB8;
    gRacerModelsReady = readyFlag;
    posX = &D_8027B430;
    *posX = temp_fs0;
    D_8027B434 = temp_fs1;
    ((u8 *) buf.w)[1] = gSlotCodeChar0[gCourseIndex * 0x38];
    getHeapFreeBytes();
    ((u8 *) buf.w)[0] = 0x5F;
    D_8027B41C = loadNamedModel((s32) &buf);
    if (D_8027B41C != 0) {
        getHeapFreeBytes();
        *posX = temp_fs0;
        D_8027B434 = temp_fs1;
        gFadeLevel = 0;
        gHudFlickerPhase = 0;
        gFadePrevDirection = 0;
        gFadeDirection = 0;
        gFadeStep = 0;
        gFadeTarget = 0;
        gFadePrevLevel = 0;
        D_8027B454 = 0;
        gFadeStepRate = 0;
        gRacerModelsReady = readyFlag;
    }
}

