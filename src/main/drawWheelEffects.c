#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Draws up to four wheel effect layers. Each layer is drawn only when its weight is above zero,
 * with the matrix stack holding that layer's transform, a shared transform and a fixed offset. */
typedef struct { s32 dlA; s32 dlB; u8 weightA; u8 weightB; u8 weightC; u8 weightD; } WheelEffectArgs;

void matrixPushConcat(s32);
s32 drawPartList(s32, s32, s32);
s32 matrixPopN(s32);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern f32 D_8026B084[];
extern s32 hullNodeLeftOuter[];
extern s32 hullNodeLeftInner[];
extern s32 hullNodeRightInner[];
extern s32 hullNodeRightOuter[];

void drawWheelEffects(WheelEffectArgs *arg0) {
    s32 sp10[28];
    s32 sp80[38];

    if (arg0->dlA != 0 && arg0->dlB != 0) {
        if (D_8026B084[arg0->weightA] > 0.0f) {
            matrixPushConcat((s32) hullNodeLeftOuter);
            setNodeSideRotationFromMatrix(sp10);
            matrixPushConcat((s32) sp10);
            buildYawTransform(sp80);
            matrixPushConcat((s32) sp80);
            drawPartList(arg0->dlB, 0xF, 1);
            matrixPopN(3);
        }
        if (D_8026B084[arg0->weightB] > 0.0f) {
            matrixPushConcat((s32) hullNodeLeftInner);
            setNodeSideRotationFromMatrix(sp10);
            matrixPushConcat((s32) sp10);
            buildYawTransform(sp80);
            matrixPushConcat((s32) sp80);
            drawPartList(arg0->dlA, 0xF, 1);
            matrixPopN(3);
        }
        if (D_8026B084[arg0->weightD] > 0.0f) {
            matrixPushConcat((s32) hullNodeRightInner);
            setNodeSideRotationFromMatrix(sp10);
            matrixPushConcat((s32) sp10);
            buildYawTransform(sp80);
            matrixPushConcat((s32) sp80);
            drawPartList(arg0->dlA, 0xF, 1);
            matrixPopN(3);
        }
        if (D_8026B084[arg0->weightC] > 0.0f) {
            matrixPushConcat((s32) hullNodeRightOuter);
            setNodeSideRotationFromMatrix(sp10);
            matrixPushConcat((s32) sp10);
            buildYawTransform(sp80);
            matrixPushConcat((s32) sp80);
            drawPartList(arg0->dlB, 0xF, 1);
            matrixPopN(3);
        }
    }
}
