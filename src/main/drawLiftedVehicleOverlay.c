#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void matrixPushConcat(s32);
void setNodeRotationFromMatrix(void *);
extern void *drawPartList(void *, s32, s32);
extern s32 buildViewMatrix(s32 *, s32);
extern s32 func_80230610(s32 *, s32, f32, f32, f32);
extern s32 matrixPop();
extern s32 matrixPopN(s32);
extern s32 randomFloat01();
extern void *D_80279B58;
extern s32 D_80279B60;
extern s32 D_80279B70;
extern void *D_80279B80;
extern void *D_80279B84;
extern void *D_80279B88;
extern void *D_80279B8C;
extern s32 D_80279B98;
extern s32 D_80279BE0;
extern s32 fixedNodeNegX;
extern s32 fixedNodePosX;

/* Lifted variant of drawVehicleOverlay: offsets the overlay by a fixed -12.1 on the z axis before submitting the same draw lists. */ /* Lifted variant of drawVehicleOverlay: places the overlay 12 units above the part's frame before submitting the same draw lists for the state's flag bytes. */ void drawLiftedVehicleOverlay(void *part) {
    f64 scratch[14];
    char frameXf[0x98];
    s32 temp_v1;
    u8 flagIndex;
    void *state;
    void *owner;
    void *var_a0;
    void *var_a0_2;
    void *var_s2;
    void *var_s3;

    owner = *(void **)((s8 *)part + 0x3C);
    state = *(void **)((s8 *)owner + 0x5C);
    buildViewMatrix((s32 *)frameXf, *(s32 *)((s8 *)owner + 0x50) + 0x24);
    matrixPushConcat((s32) frameXf);
    func_80230610((s32 *)frameXf, *(s32 *)((s8 *)state + 0x20), 0.0f, 0.0f, -12.108f);
    matrixPushConcat((s32) frameXf);
    setNodeRotationFromMatrix(scratch);
    if (*(s8 *)((s8 *)state + 0x25) != 0) {
        flagIndex = *(u8 *)((s8 *)state + 0x27);
        *(s32 *)((s8 *)*(void **)((s8 *)D_80279B58 + 0x10) + 8) = *(s32 *)((s8 *)&D_80279BE0 + flagIndex * 4);
        matrixPushConcat((s32) &fixedNodeNegX);
        drawPartList(D_80279B88, 0xF, 1);
        matrixPushConcat((s32) scratch);
        drawPartList(D_80279B58, 0xF, 1);
        matrixPopN(2);
        matrixPushConcat((s32) &fixedNodePosX);
        drawPartList(D_80279B88, 0xF, 1);
        matrixPushConcat((s32) scratch);
        drawPartList(D_80279B58, 0xF, 1);
        matrixPopN(2);
    } else if (*(s8 *)((s8 *)state + 0x24) != 0) {
        flagIndex = *(u8 *)((s8 *)state + 0x27);
        if (flagIndex < 7U) {
            *(s32 *)((s8 *)*(void **)((s8 *)D_80279B80 + 0x10) + 8) = *(s32 *)((s8 *)&D_80279B98 + flagIndex * 4);
        } else {
            temp_v1 = *(u16 *)((s8 *)state + 0x28) * 4;
            var_s3 = *(void **)((s8 *)&D_80279B60 + temp_v1);
            var_s2 = *(void **)((s8 *)&D_80279B70 + temp_v1);
            *(s32 *)((s8 *)*(void **)((s8 *)var_s3 + 0x10) + 8) = *(s32 *)((s8 *)&D_80279B98 + *(u8 *)((s8 *)state + 0x27) * 4);
            *(s32 *)((s8 *)*(void **)((s8 *)var_s2 + 0x10) + 8) = *(s32 *)((s8 *)&D_80279B98 + *(u8 *)((s8 *)state + 0x27) * 4);
        }
        matrixPushConcat((s32) &fixedNodeNegX);
        drawPartList(D_80279B88, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) &fixedNodePosX);
        drawPartList(D_80279B88, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) &fixedNodeNegX);
        if (*(u8 *)((s8 *)state + 0x27) < 7U) {
            drawPartList(D_80279B8C, 0xF, 1);
            matrixPushConcat((s32) scratch);
            var_a0 = D_80279B80;
        } else {
            randomFloat01();
            drawPartList(D_80279B8C, 0xF, 1);
            matrixPushConcat((s32) scratch);
            drawPartList(var_s2, 0xF, 1);
            drawPartList(D_80279B84, 0xF, 1);
            var_a0 = var_s3;
        }
        drawPartList(var_a0, 0xF, 1);
        matrixPop();
        matrixPop();
        matrixPushConcat((s32) &fixedNodePosX);
        if (*(u8 *)((s8 *)state + 0x27) < 7U) {
            drawPartList(D_80279B8C, 0xF, 1);
            matrixPushConcat((s32) scratch);
            var_a0_2 = D_80279B80;
        } else {
            drawPartList(D_80279B8C, 0xF, 1);
            matrixPushConcat((s32) scratch);
            drawPartList(var_s2, 0xF, 1);
            drawPartList(D_80279B84, 0xF, 1);
            var_a0_2 = var_s3;
        }
        drawPartList(var_a0_2, 0xF, 1);
        matrixPop();
        matrixPop();
    }
    matrixPopN(2);
}

