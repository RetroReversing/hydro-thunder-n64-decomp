#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

M2C_UNK resetCamera();
M2C_UNK drawCameraViewport();
M2C_UNK updateCameraAngles(M2C_UNK *, s32 *, s32 *);
M2C_UNK initCamera();
M2C_UNK refreshCameraMatrices(M2C_UNK *);
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern M2C_UNK sHeadingState;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern s32 sDefaultVec3;
extern s32 sEffectTrackHeight;
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern s32 D_8027A1A8;
extern s32 D_8027A1AC;
extern s32 D_802C4DCC;

/* Runs the camera update for the current camera mode (effectTrackState): modes 1-3 reset and draw the viewport, the rest re-init the camera from its parameters and refresh the view. */ void updateCameraMode(void) {
    s32 *modeParam;

    switch (effectTrackState) {
    case 1:
    case 2:
    case 3:
        resetCamera();
        drawCameraViewport();
        return;
    case 4:
    case 8:
    case 9:
    case 10:
    case 11:
    case 14:
    case 15:
        modeParam = &D_8027A1A4;
        initCamera(&sHeadingState, *modeParam, D_8027A1A8, D_8027A1AC, 0, 0, 0);
        refreshCameraMatrices(&sHeadingState);
        updateCameraAngles(&sHeadingState, modeParam, &sDefaultVec3);
        return;
    case 6:
        initCamera(&sHeadingState, sDefaultVec3, sEffectTrackHeight, D_8027A1A0,
                      *(s32 *)((u8 *)&D_802C4DCC + effectTrackSlot * 0x330) + effectTrackParam0, effectTrackParam1, effectTrackParam2);
        refreshCameraMatrices(&sHeadingState);
        drawCameraViewport();
        return;
    case 5:
    case 7:
    case 12:
    case 13:
        initCamera(&sHeadingState, sDefaultVec3, sEffectTrackHeight, D_8027A1A0, effectTrackParam0, effectTrackParam1, effectTrackParam2);
        refreshCameraMatrices(&sHeadingState);
        drawCameraViewport();
        return;
    case 0:
    default:
        return;
    }
}

