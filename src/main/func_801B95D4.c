#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 drawPartList(s32, s32, s32);
s32 initFixedNode(void *, s32, s32, s32);
s32 matrixPushConcat(void *);
void matrixPop(void);

/* Builds a fixed transform node from the part's node id, pushes it, draws the owner's part list, and pops the matrix. */ void func_801B95D4(void *owner) {
    u8 transform[0x70];
    s32 nodeId;

    nodeId = *(s32 *)(*(s32 *)((s8 *)owner + 0x10) + 4);
    initFixedNode(transform, nodeId, 0, nodeId);
    matrixPushConcat(transform);
    drawPartList(*(s32 *)((s8 *)owner + 0xC), 0xF, 1);
    matrixPop();
}

