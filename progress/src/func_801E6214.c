void onFadeUpdated();
extern s32 gRacerModelsReady;
extern f32 D_8026DDE0;
extern f32 D_8026DDE4;
extern f32 D_8027B430;
extern f32 D_8027B434;
extern f32 gFadeLevel;
extern s32 gFadeDirection;
extern s32 gFadePrevDirection;
extern f32 gFadePrevLevel;
extern f32 gFadeStepRate;
extern s32 D_8027B454;
extern f32 gFadeStep;
extern f32 gFadeTarget;

void func_801E6214(f32 x, f32 y) {
    if (gRacerModelsReady != 0) {
        switch (gFadeDirection) {
        case 0:
            break;
        case 1:
            gFadeLevel += gFadeStep;
            if (gFadeLevel >= gFadeTarget) {
                gFadeLevel = gFadeTarget;
                gFadeDirection = 0;
            }
            break;
        case -1:
            gFadeLevel += gFadeStep;
            if (gFadeLevel <= gFadeTarget) {
                gFadeLevel = gFadeTarget;
                gFadeDirection = 0;
            }
            break;
        case 0x45:
            switch (D_8027B454++) {
            case 0:
            case 1:
            case 2:
                gFadeLevel += gFadeStepRate * 0.33f;
                break;
            case 9:
            case 10:
                gFadeLevel -= gFadeStepRate * 0.33f;
                break;
            case 11:
                gFadeDirection = gFadePrevDirection;
                gFadeLevel = gFadePrevLevel;
                break;
            }
            break;
        }
        D_8027B430 = (f32) (s32) ((D_8026DDE0 + x) * 16.0f + 0.5f) * 0.0625f;
        D_8027B434 = (f32) (s32) ((D_8026DDE4 + y) * 16.0f + 0.5f) * 0.0625f;
        onFadeUpdated(0);
    }
}
