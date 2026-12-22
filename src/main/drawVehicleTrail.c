#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void matrixPushConcat(s32);
void setNodeRotationFromMatrix(void *);
s32 drawPartList(void *, s32, s32);
s32 buildViewMatrix(s32 *, s32);
s32 matrixPop(void);
s32 matrixPopN(s32);
extern s32 D_802794A8;
extern s32 D_802794B8;
extern void *D_802794C8;
extern void *D_802794CC;
extern void *D_802794D0;
extern void *D_802794D4;
extern s32 D_802794D8;
extern s32 sStartNode;
/* Draws a vehicle's trail layers: pushes the body transform on the matrix stack, queues each
 * active layer's batch, then pops the matrices again. */
void drawVehicleTrail(void *obj) {
    u8 rotMtx[0x60];
    u8 pad[0x10];
    u8 xform[0x98];
    s32 popCount;
    s32 indexOffset;
    u8 type;
    void *body;
    void *effect;
    void *layerA;
    void *layerB;

    body = *(void **)((u8 *)obj + 0x3C);
    effect = *(void **)((u8 *)body + 0x5C);
    buildViewMatrix((s32 *)xform, *(s32 *)((u8 *)body + 0x50) + 0x24);
    matrixPushConcat((s32) xform);
    if (*(s8 *)((u8 *)effect + 0xA0) != 0) {
        type = *(u8 *)((u8 *)effect + 0xA2);
        if (type < 7U) {
            *(s32 *)((u8 *)*(void **)((u8 *)D_802794C8 + 0x10) + 8) = *(s32 *)((u8 *)&D_802794D8 + (type * 4));
        } else {
            indexOffset = *(u16 *)((u8 *)effect + 0xA4) * 4;
            layerA = *(void **)((u8 *)&D_802794A8 + indexOffset);
            layerB = *(void **)((u8 *)&D_802794B8 + indexOffset);
            *(s32 *)((u8 *)*(void **)((u8 *)D_802794D4 + 0x10) + 8) = *(s32 *)((u8 *)&D_802794D8 + (type * 4));
            *(s32 *)((u8 *)*(void **)((u8 *)layerA + 0x10) + 8) = *(s32 *)((u8 *)&D_802794D8 + (*(u8 *)((u8 *)effect + 0xA2) * 4));
            *(s32 *)((u8 *)*(void **)((u8 *)layerB + 0x10) + 8) = *(s32 *)((u8 *)&D_802794D8 + (*(u8 *)((u8 *)effect + 0xA2) * 4));
        }
        if (*(u8 *)((u8 *)effect + 0xA2) < 7U) {
            matrixPushConcat((s32) ((u8 *)effect + 0xAC));
            matrixPushConcat((s32) &sStartNode);
            setNodeRotationFromMatrix(rotMtx);
            matrixPushConcat((s32) rotMtx);
            drawPartList(D_802794C8, 0xF, 1);
            popCount = 3;
        } else {
            matrixPushConcat((s32) ((u8 *)effect + 0xAC));
            matrixPushConcat((s32) &sStartNode);
            func_80232A68();
            drawPartList(D_802794D0, 0xF, 1);
            if (*(s16 *)((u8 *)body + 0x58) == 0) {
                drawPartList(layerB, 0xF, 1);
                drawPartList(D_802794CC, 0xF, 1);
                drawPartList(layerA, 0xF, 1);
                popCount = 2;
            } else {
                setNodeRotationFromMatrix(rotMtx);
                matrixPushConcat((s32) rotMtx);
                drawPartList(D_802794D4, 0xF, 1);
                matrixPop();
                popCount = 2;
            }
        }
        matrixPopN(popCount);
    }
    matrixPop();
}
