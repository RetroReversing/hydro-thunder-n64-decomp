#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#define FLD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void matrixPushConcat(s32);
void setNodeRotationFromMatrix(void *);
s32 drawPartList(void *, s32, s32);
void *buildViewMatrix(void *, void *);
s32 matrixPop();
s32 matrixPopN(s32);
s32 randomFloat01();
extern void *D_80277AF8;
extern void *D_80277B00;
extern void *D_80277B10;
extern void *D_80277B20;
extern void *D_80277B24;
extern void *D_80277B28;
extern void *D_80277B2C;
extern void *D_80277B30;
extern s32 D_80277B40;
extern s32 D_80277B88;
extern s32 gRearMountInnerL;
extern s32 gRearMountInnerR;

/* Draws one overlay for a vehicle part: builds its transform from the owner's frame, then submits the draw lists picked by the state's flag bytes and index. */ void drawVehicleOverlay(void *part) {
    u8 xf[0x70];
    u8 frameXf[0x98];
    s32 temp_v1;
    u8 flagIndex;
    void *state;
    void *owner;
    void *var_a0;
    void *var_a0_2;
    void *texB;
    void *texA;

    owner = FLD(part, void **, 0x3C);
    state = FLD(owner, void **, 0x5C);
    buildViewMatrix(frameXf, (void *) (FLD(owner, s32 *, 0x50) + 0x24));
    matrixPushConcat((s32) frameXf);
    if (FLD(state, s8 *, 0x25) != 0) {
        FLD(FLD(D_80277AF8, void **, 0x10), s32 *, 8) = *(s32 *)((s8 *)&D_80277B88 + (FLD(state, u8 *, 0x27) * 4));
        matrixPushConcat((s32) &gRearMountInnerL);
        drawPartList(D_80277B28, 0xF, 1);
        drawPartList(D_80277AF8, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) &gRearMountInnerR);
        drawPartList(D_80277B28, 0xF, 1);
        var_a0 = D_80277AF8;
        goto block_18;
    }
    if (FLD(state, s8 *, 0x24) != 0) {
        flagIndex = FLD(state, u8 *, 0x27);
        if (flagIndex < 7U) {
            FLD(FLD(D_80277B20, void **, 0x10), s32 *, 8) = *(s32 *)((s8 *)&D_80277B40 + (flagIndex * 4));
        } else {
            temp_v1 = FLD(state, u16 *, 0x28) * 4;
            texA = *(void **)((s8 *)&D_80277B00 + temp_v1);
            texB = *(void **)((s8 *)&D_80277B10 + temp_v1);
            FLD(FLD(D_80277B30, void **, 0x10), s32 *, 8) = *(s32 *)((s8 *)&D_80277B40 + (flagIndex * 4));
            FLD(FLD(texA, void **, 0x10), s32 *, 8) = *(s32 *)((s8 *)&D_80277B40 + (FLD(state, u8 *, 0x27) * 4));
            FLD(FLD(texB, void **, 0x10), s32 *, 8) = *(s32 *)((s8 *)&D_80277B40 + (FLD(state, u8 *, 0x27) * 4));
        }
        setNodeRotationFromMatrix(xf);
        matrixPushConcat((s32) &gRearMountInnerL);
        drawPartList(D_80277B28, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) &gRearMountInnerR);
        drawPartList(D_80277B28, 0xF, 1);
        matrixPop();
        if ((u8) FLD(state, u8 *, 0x27) < 7U) {
            matrixPushConcat((s32) &gRearMountInnerL);
            matrixPushConcat((s32) xf);
            drawPartList(D_80277B20, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &gRearMountInnerL);
            randomFloat01();
            drawPartList(D_80277B2C, 0xF, 1);
            if (FLD(owner, s16 *, 0x58) == 0) {
                drawPartList(texB, 0xF, 1);
                drawPartList(D_80277B24, 0xF, 1);
                var_a0_2 = texA;
            } else {
                var_a0_2 = D_80277B30;
            }
            drawPartList(var_a0_2, 0xF, 1);
            matrixPop();
        }
        if ((u8) FLD(state, u8 *, 0x27) < 7U) {
            matrixPushConcat((s32) &gRearMountInnerR);
            matrixPushConcat((s32) xf);
            drawPartList(D_80277B20, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &gRearMountInnerR);
            randomFloat01();
            drawPartList(D_80277B2C, 0xF, 1);
            if (FLD(owner, s16 *, 0x58) == 0) {
                drawPartList(texB, 0xF, 1);
                drawPartList(D_80277B24, 0xF, 1);
                var_a0 = texA;
            } else {
                var_a0 = D_80277B30;
            }
block_18:
            drawPartList(var_a0, 0xF, 1);
            matrixPop();
        }
    }
    matrixPop();
}

