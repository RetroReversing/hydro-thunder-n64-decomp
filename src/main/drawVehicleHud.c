#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void matrixPushConcat(s32);
void setNodeRotationFromMatrix(void *);
void *drawPartList(void *, s32, s32);
s32 buildViewMatrix(void *, s32);
s32 matrixPop();
s32 matrixPopN(s32);
s32 randomFloat01();
extern s32 D_80278CE0;
extern s32 D_80278CF0;
extern void *D_80278D00;
extern void *D_80278D04;
extern void *D_80278D08;
extern void *D_80278D0C;
extern s32 D_80278D18;
extern s32 rearNodeNegX;
extern s32 rearNodePosX;

/* Draws one vehicle's HUD layer: builds the transform for its position, then submits the HUD elements picked by the vehicle state (two passes, one per HUD set). */
void drawVehicleHud(void *arg0) {
    u8 posBuf[0x60];
    u8 hudPad[0x10];
    u8 tmpBuf[0x98];
    s32 cueOffset;
    u8 cueIndex;
    void *hudState;
    void *vehicle;
    void *bankA;
    void *bankB;

    vehicle = *(void **)((u8 *)arg0 + 0x3C);
    hudState = *(void **)((u8 *)vehicle + 0x5C);
    buildViewMatrix(tmpBuf, *(s32 *)((u8 *)vehicle + 0x50) + 0x24);
    matrixPushConcat((s32) tmpBuf);
    if (*(s8 *)((u8 *)hudState + 0x20) != 0) {
        cueIndex = *(u8 *)((u8 *)hudState + 0x22);
        if (cueIndex < 7U) {
            *(s32 *)((u8 *)*(void **)((u8 *)D_80278D00 + 0x10) + 8) = *(s32 *)((u8 *)&D_80278D18 + (cueIndex * 4));
        } else {
            cueOffset = *(s8 *)((u8 *)hudState + 0x23) * 4;
            bankA = *(void **)((u8 *)&D_80278CE0 + cueOffset);
            bankB = *(void **)((u8 *)&D_80278CF0 + cueOffset);
            *(s32 *)((u8 *)*(void **)((u8 *)D_80278D0C + 0x10) + 8) = *(s32 *)((u8 *)&D_80278D18 + (cueIndex * 4));
            *(s32 *)((u8 *)*(void **)((u8 *)bankA + 0x10) + 8) = *(s32 *)((u8 *)&D_80278D18 + (*(u8 *)((u8 *)hudState + 0x22) * 4));
            *(s32 *)((u8 *)*(void **)((u8 *)bankB + 0x10) + 8) = *(s32 *)((u8 *)&D_80278D18 + (*(u8 *)((u8 *)hudState + 0x22) * 4));
        }
        if (*(u8 *)((u8 *)hudState + 0x22) < 7U) {
            matrixPushConcat((s32) &rearNodeNegX);
            setNodeRotationFromMatrix(posBuf);
            matrixPushConcat((s32) posBuf);
            drawPartList(D_80278D00, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &rearNodeNegX);
            randomFloat01();
            drawPartList(D_80278D08, 0xF, 1);
            if (*(s16 *)((u8 *)vehicle + 0x58) == 0) {
                drawPartList(bankB, 0xF, 1);
                drawPartList(D_80278D04, 0xF, 1);
                drawPartList(bankA, 0xF, 1);
            } else {
                setNodeRotationFromMatrix(posBuf);
                matrixPushConcat((s32) posBuf);
                drawPartList(D_80278D0C, 0xF, 1);
                matrixPop();
            }
            matrixPop();
        }
        if (*(u8 *)((u8 *)hudState + 0x22) < 7U) {
            matrixPushConcat((s32) &rearNodePosX);
            setNodeRotationFromMatrix(posBuf);
            matrixPushConcat((s32) posBuf);
            drawPartList(D_80278D00, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &rearNodePosX);
            randomFloat01();
            drawPartList(D_80278D08, 0xF, 1);
            if (*(s16 *)((u8 *)vehicle + 0x58) == 0) {
                drawPartList(bankB, 0xF, 1);
                drawPartList(D_80278D04, 0xF, 1);
                drawPartList(bankA, 0xF, 1);
            } else {
                setNodeRotationFromMatrix(posBuf);
                matrixPushConcat((s32) posBuf);
                drawPartList(D_80278D0C, 0xF, 1);
                matrixPop();
            }
            matrixPop();
        }
    }
    matrixPop();
}
