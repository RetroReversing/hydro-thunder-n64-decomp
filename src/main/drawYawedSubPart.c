#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 drawPartList(s32, s32, s32);
s32 initPointNode(s32 *, void *);
s32 matrixPushConcat(s32 *);
s32 matrixPop();
s32 buildYawTransform(s32 *);

/* Draws a part's own list, then, if its sub-node has a positive f32 at +8 and a list at +4, draws that list under a yaw transform taken from the current matrix. */ void drawYawedSubPart(void *part) {
    s32 pad[10];
    s32 subXf[28];
    void *subNode;

    subNode = *(void **)((s8 *)part + 0x10);
    drawPartList(*(s32 *)((s8 *)part + 0xC), 0xF, 1);
    if ((*(f32 *)((s8 *)subNode + 8) > 0.0f) && (*(s32 *)((s8 *)subNode + 4) != 0)) {
        matrixPop();
        initPointNode(subXf, (s8 *)subNode + 0xC);
        matrixPushConcat(subXf);
        buildYawTransform(subXf);
        matrixPushConcat(subXf);
        drawPartList(*(s32 *)((s8 *)subNode + 4), 0xF, 1);
        matrixPop();
    }
}

