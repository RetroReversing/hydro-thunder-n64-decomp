#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 drawPartList(s32, s32, s32);
extern s32 matrixPushConcat(void *);
extern s32 matrixPopN(s32);
extern s32 applyNodeCombineOp(void *, void *, void *);
extern s32 setNodeSideRotationFromMatrix(void *);
extern s32 buildYawTransform(void *);
extern f32 D_802681EC[];
extern s32 sPointNodeA;
extern s32 sCombinedNode;

/* Draws a part by combining the base and child matrices, then draws its part list when the part's alpha in D_802681EC is above zero. */ void drawCombinedPart(void *part) {
    s32 baseMatrix[28];
    s32 childMatrix[28];
    s32 combinedMatrix[28];

    if (*(s32 *)((u8 *)part + 4) != 0) {
        matrixPushConcat(&sPointNodeA);
        setNodeSideRotationFromMatrix(baseMatrix);
        matrixPushConcat(baseMatrix);
        buildYawTransform(childMatrix);
        applyNodeCombineOp(combinedMatrix, baseMatrix, childMatrix);
        matrixPopN(2);
        if (D_802681EC[*(u8 *)((u8 *)part + 8)] > 0.0f) {
            matrixPushConcat(&sCombinedNode);
            matrixPushConcat(combinedMatrix);
            drawPartList(*(s32 *)((u8 *)part + 4), 0xF, 1);
            matrixPopN(2);
        }
    }
}

