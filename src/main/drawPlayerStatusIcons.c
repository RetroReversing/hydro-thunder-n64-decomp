#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void matrixPushConcat(s32 arg0);
void setNodeRotationFromMatrix(void *arg0);
s32 drawPartList(void *arg0, s32 arg1, s32 arg2);
void *buildViewMatrix(void *arg0, void *arg1);
void matrixPop(void);
s32 matrixPopN(s32 arg0);
void randomFloat01(void);

extern void *D_80278974;
extern s32 D_80278978;
extern s32 D_80278988;
extern void *D_80278998;
extern void *D_8027899C;
extern void *D_802789A0;
extern void *D_802789A4;
extern void *D_802789A8;
extern s32 D_802789B8;
extern s32 D_80278A00;
extern s32 gFixedNodeNegX;
extern s32 gFixedNodePosX;

/* Draws the status icons for one player: builds the player's transform, pushes it, then submits the HUD element picked by the status flags and icon index. */
void drawPlayerStatusIcons(void *object) {
    u8 dirRecord[0x70];
    u8 xform[0x98];
    s32 tableOffset;
    u8 iconIndex;
    void *status;
    void *player;
    void *hudElem;
    void *hudElemAlt;
    void *hudElemB;
    void *hudElemA;

    player = *(void **)((s8 *)object + 0x3C);
    status = *(void **)((s8 *)player + 0x5C);
    buildViewMatrix(xform, (void *)((s8 *)*(void **)((s8 *)player + 0x50) + 0x24));
    matrixPushConcat((s32) xform);
    if (*(s8 *)((s8 *)status + 0x21) != 0) {
        *(s32 *)((s8 *)*(void **)((s8 *)D_80278974 + 0x10) + 8) = *(s32 *)((s8 *)&D_80278A00 + (*(u8 *)((s8 *)status + 0x23) * 4));
        matrixPushConcat((s32) &gFixedNodeNegX);
        drawPartList(D_802789A0, 0xF, 1);
        drawPartList(D_80278974, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) &gFixedNodePosX);
        drawPartList(D_802789A0, 0xF, 1);
        hudElem = D_80278974;
        goto block_18;
    }
    if (*(s8 *)((s8 *)status + 0x20) != 0) {
        iconIndex = *(u8 *)((s8 *)status + 0x23);
        if (iconIndex < 7U) {
            *(s32 *)((s8 *)*(void **)((s8 *)D_80278998 + 0x10) + 8) = *(s32 *)((s8 *)&D_802789B8 + (iconIndex * 4));
        } else {
            tableOffset = *(u16 *)((s8 *)status + 0x24) * 4;
            hudElemA = *(void **)((s8 *)&D_80278978 + tableOffset);
            hudElemB = *(void **)((s8 *)&D_80278988 + tableOffset);
            *(s32 *)((s8 *)*(void **)((s8 *)D_802789A8 + 0x10) + 8) = *(s32 *)((s8 *)&D_802789B8 + (iconIndex * 4));
            *(s32 *)((s8 *)*(void **)((s8 *)hudElemA + 0x10) + 8) = *(s32 *)((s8 *)&D_802789B8 + (*(u8 *)((s8 *)status + 0x23) * 4));
            *(s32 *)((s8 *)*(void **)((s8 *)hudElemB + 0x10) + 8) = *(s32 *)((s8 *)&D_802789B8 + (*(u8 *)((s8 *)status + 0x23) * 4));
        }
        setNodeRotationFromMatrix(dirRecord);
        matrixPushConcat((s32) &gFixedNodeNegX);
        drawPartList(D_802789A0, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) &gFixedNodePosX);
        drawPartList(D_802789A0, 0xF, 1);
        matrixPop();
        if (*(u8 *)((s8 *)status + 0x23) < 7U) {
            matrixPushConcat((s32) &gFixedNodeNegX);
            matrixPushConcat((s32) dirRecord);
            drawPartList(D_80278998, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &gFixedNodeNegX);
            randomFloat01();
            drawPartList(D_802789A4, 0xF, 1);
            if (*(s16 *)((s8 *)player + 0x58) == 0) {
                drawPartList(hudElemB, 0xF, 1);
                drawPartList(D_8027899C, 0xF, 1);
                hudElemAlt = hudElemA;
            } else {
                hudElemAlt = D_802789A8;
            }
            drawPartList(hudElemAlt, 0xF, 1);
            matrixPop();
        }
        if (*(u8 *)((s8 *)status + 0x23) < 7U) {
            matrixPushConcat((s32) &gFixedNodePosX);
            matrixPushConcat((s32) dirRecord);
            drawPartList(D_80278998, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &gFixedNodePosX);
            randomFloat01();
            drawPartList(D_802789A4, 0xF, 1);
            if (*(s16 *)((s8 *)player + 0x58) == 0) {
                drawPartList(hudElemB, 0xF, 1);
                drawPartList(D_8027899C, 0xF, 1);
                hudElem = hudElemA;
            } else {
                hudElem = D_802789A8;
            }
block_18:
            drawPartList(hudElem, 0xF, 1);
            matrixPop();
        }
    }
    matrixPop();
}

