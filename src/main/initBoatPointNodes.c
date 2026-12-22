#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 hullPointLeftOuter;
extern s32 hullPointLeftInner;
extern s32 hullPointRightInner;
extern s32 hullPointRightOuter;
extern s32 fixedNodeHigh;
extern s32 hullNodeLeftOuter;
extern s32 hullNodeLeftInner;
extern s32 hullNodeRightInner;
extern s32 hullNodeRightOuter;
extern s32 fixedNodeLow;

void *initFixedNode(void *, f32, f32, f32);
s32 initPointNode(s32 *, s32 *);
s32 initScaleNode(s32 *, float);
s32 applyNodeCombineOp(s32 *, s32 *, s32 *);

/* Sets up the boat's fixed nodes and the four hull points, each scaled by 0.2 and combined into its hull node. */ s32 initBoatPointNodes(void) {
    u8 scaleNode[0x70];
    u8 pointNode[0x70];
    f32 zeroValue;

    zeroValue = 0.0f;
    initFixedNode(&fixedNodeLow, zeroValue, 3.607f, -4.799f);
    initScaleNode((s32 *) scaleNode, 0.2f);
    initPointNode((s32 *) pointNode, &hullPointLeftOuter);
    applyNodeCombineOp(&hullNodeLeftOuter, (s32 *) pointNode, (s32 *) scaleNode);
    initPointNode((s32 *) pointNode, &hullPointLeftInner);
    applyNodeCombineOp(&hullNodeLeftInner, (s32 *) pointNode, (s32 *) scaleNode);
    initPointNode((s32 *) pointNode, &hullPointRightOuter);
    applyNodeCombineOp(&hullNodeRightOuter, (s32 *) pointNode, (s32 *) scaleNode);
    initPointNode((s32 *) pointNode, &hullPointRightInner);
    applyNodeCombineOp(&hullNodeRightInner, (s32 *) pointNode, (s32 *) scaleNode);
    initFixedNode(&fixedNodeHigh, zeroValue, 5.6f, -10.9f);
    return 1;
}

