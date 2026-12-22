#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void initAngleTransform(void *, u16);
void matrixPushConcat(void *);
void matrixPop(void);
void setNodeSideRotationFromMatrix(void *);
void drawPartList(s32, s32, s32);

/* Draws the node's part list rotated by the part's angle (at +2), with an extra side rotation when the part's flag at +0x11 is set. */ void drawAnglePart(void *node) {
    s32 pad[10];
    u8 xform[0x70];
    u8 *part;

    part = *(u8 **)((u8 *)node + 0x10);
    initAngleTransform(xform, *(u16 *)(part + 2));
    matrixPushConcat(xform);
    if (*(s8 *)(part + 0x11) != 0) {
        setNodeSideRotationFromMatrix(xform);
        matrixPushConcat(xform);
    }
    drawPartList(*(s32 *)((u8 *)node + 0xC), 0xF, 1);
    matrixPop();
    if (*(s8 *)(part + 0x11) != 0) {
        matrixPop();
    }
}

