#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef int M2C_UNK;

void *initFixedNode(void *, f32, f32, f32);
void matrixPushConcat(s32);
M2C_UNK updateSpinnerPart(void *, void *);
s32 findLodByDistance(s32, M2C_UNK *);
M2C_UNK drawFlaggedPartList(void *, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_80230610(void *, s32, M2C_UNK, f32, f32);
M2C_UNK matrixPop();
extern s32 D_80259CF0;
extern s32 D_80277F04;
extern s32 D_80277F08;
extern s32 gSineIndex;

/* Draws a vehicle's node set for one object: picks a display list by node state (mode 0 or 1), draws the side/offset nodes, and updates the node's draw flags. */ void drawVehicleNodes(void *drawObj) {
    u8 nodeMatrix[0x70];
    u8 tmpSlot[0x8];
    s16 mode;
    s32 displayList;
    s32 usedAltList;
    u16 nodeKind;
    void *nodeOffset;
    void *vehicleNode;
    void *vehicle;

    vehicle = *(void **)((s8 *)drawObj + 0x10);
    vehicleNode = *(void **)((s8 *)vehicle + 0x5C);
    usedAltList = 0;
    if (*(u16 *)((s8 *)vehicle + 0x5A) != 0) {
        if ((*(s32 *)((s8 *)vehicle + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        mode = *(s16 *)((s8 *)vehicle + 0x58);
        if (mode != 1) {
            if (mode < 2) {
                if (mode == 0) {
                    nodeKind = *(u16 *)((s8 *)vehicleNode + 0x98);
                    if (nodeKind == 2) {
                        displayList = *(s32 *)((s8 *)vehicleNode + 0xB4);
                    } else if (nodeKind == 0) {
                        displayList = *(s32 *)((s8 *)vehicleNode + 0xB0);
                    } else {
                        usedAltList = 1;
                        displayList = *(s32 *)((s8 *)vehicleNode + 0xB8);
                    }
                    drawFlaggedPartList(drawObj, displayList, 0xF, 1);
                    if ((u16) *(u16 *)((s8 *)vehicle + 0x5A) >= 2U) {
                        if (usedAltList != 0) {
                            initFixedNode(nodeMatrix, 0.0f, *(f32 *)((s8 *)vehicleNode + 0xA0), 0.0f);
                            matrixPushConcat((s32) nodeMatrix);
                            drawFlaggedPartList(drawObj, D_80277F08, 0xF, 1);
                            matrixPop();
                        }
                        nodeOffset = (s8 *)vehicleNode + 0x2C;
                        func_80230610(nodeOffset, (s32) *(f32 *)((s8 *)vehicleNode + 0x1C), 0, *(f32 *)((s8 *)vehicleNode + 0xA0) + 4.0f, -7.3f);
                        matrixPushConcat((s32) nodeOffset);
                        drawFlaggedPartList(drawObj, D_80277F04, 0xF, 1);
                        matrixPop();
                    }
                    updateSpinnerPart(vehicleNode, vehicle);
                }
            }
        } else {
            drawFlaggedPartList(drawObj, findLodByDistance(*(s32 *)((s8 *)vehicleNode + 0xB0), (M2C_UNK *)tmpSlot), 0xF, 1);
        }
        if (*(s32 *)((s8 *)vehicle + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}

