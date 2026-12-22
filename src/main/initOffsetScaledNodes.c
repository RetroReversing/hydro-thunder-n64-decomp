#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 initPointNode(void *, void *);
s32 initScaleNode(void *, f32);
s32 applyNodeCombineOp(void *, void *, void *);
extern s32 sNodeOffsetVec;
extern s32 sPointNodeA;
extern s32 sCombinedNode;

/* Sets up sPointNodeA at the offset vector and a 0.4 scale node, then combines a point node with the scale into sCombinedNode. Returns TRUE. */ s32 initOffsetScaledNodes(void) {
    u8 scaleNode[0x70];
    u8 pointNode[0x70];

    initPointNode(&sPointNodeA, &sNodeOffsetVec);
    initScaleNode(scaleNode, 0.4f);
    initPointNode(pointNode, &sNodeOffsetVec);
    applyNodeCombineOp(&sCombinedNode, pointNode, scaleNode);
    return 1;
}

