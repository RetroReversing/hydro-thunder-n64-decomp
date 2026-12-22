#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

s32 drawPartByIndex(s32, s32, s32);
s32 drawPartList(s32, s32, s32);
void matrixPushConcat(void *);
void matrixPopN(s32);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern f32 D_80268D20[];
extern f32 D_80268D98[];
extern f32 sWheelEffectParamsA[];
extern f32 D_802753C0[];
extern f32 D_80275430[];
extern f32 D_802754A0[];

/* For each of the vehicle's two wheel pairs, when the wheel's surface value is above zero, runs its effect table and plays the matching sound. */ void updateVehicleWheelEffects(void *arg0) {
    s32 sp10[38];
    void *temp_s0;

    temp_s0 = *(void **) ((char *) arg0 + 0x10);
    drawPartByIndex(FLD(arg0, s32, 0xC), 0xF, 1);
    if (FLD(temp_s0, s32, 0x18) != 0 && FLD(temp_s0, s32, 0x1C) != 0) {
        if (D_80268D98[FLD(temp_s0, u8, 0x21)] > 0.0f) {
            matrixPushConcat(sWheelEffectParamsA);
            setNodeSideRotationFromMatrix(&sp10);
            matrixPushConcat(&sp10);
            buildYawTransform(&sp10);
            matrixPushConcat(&sp10);
            drawPartList(FLD(temp_s0, s32, 0x18), 0xF, 1);
            matrixPopN(3);
        }
        if (D_80268D98[FLD(temp_s0, u8, 0x20)] > 0.0f) {
            matrixPushConcat(D_802753C0);
            setNodeSideRotationFromMatrix(&sp10);
            matrixPushConcat(&sp10);
            buildYawTransform(&sp10);
            matrixPushConcat(&sp10);
            drawPartList(FLD(temp_s0, s32, 0x1C), 0xF, 1);
            matrixPopN(3);
        }
    }
    if (FLD(temp_s0, s32, 0x14) != 0) {
        if (D_80268D20[FLD(temp_s0, u8, 0x22)] > 0.0f) {
            matrixPushConcat(D_80275430);
            setNodeSideRotationFromMatrix(&sp10);
            matrixPushConcat(&sp10);
            buildYawTransform(&sp10);
            matrixPushConcat(&sp10);
            drawPartList(FLD(temp_s0, s32, 0x14), 0xF, 1);
            matrixPopN(3);
        }
        if (D_80268D20[FLD(temp_s0, u8, 0x23)] > 0.0f) {
            matrixPushConcat(D_802754A0);
            setNodeSideRotationFromMatrix(&sp10);
            matrixPushConcat(&sp10);
            buildYawTransform(&sp10);
            matrixPushConcat(&sp10);
            drawPartList(FLD(temp_s0, s32, 0x14), 0xF, 1);
            matrixPopN(3);
        }
    }
}

