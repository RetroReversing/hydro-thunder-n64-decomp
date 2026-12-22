#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void resolveNodeValue(s32 **, s32 *, s32);
void func_801F3C64(s32 *, s32 *, f32, s32);
void func_801F3D14(s32 *, s32 *, f32, s32);

/* Walks from startNode up the linked nodes that carry flag 0x20000, then stores the midpoint sample of the reached node in outPoint and the node in outNode; returns 0 if the walk runs out. */ s32 sampleTrackNode(s32 **outNode, s32 *outPoint, u8 *owner, s32 *startNode) {
    s32 sp10[2];
    s32 *node;
    s32 linkFlag;

    linkFlag = *startNode & 0x20000;
    node = startNode;
    if (linkFlag) {
        do {
            resolveNodeValue(&node, node, *(s32 *)(owner + 0x64));
            if (node == NULL) {
                return 0;
            }
        } while (node[0] & 0x20000);
    }
    if (node[4] != 0 && !(node[0] & 0x40000)) {
        func_801F3D14(sp10, node, 0.5f, *(s32 *)(owner + 0x64));
    } else {
        func_801F3C64(sp10, node, 0.5f, *(s32 *)(owner + 0x64));
    }
    *(s64 *)&outPoint[0] = *(s64 *)&sp10[0];
    *outNode = node;
    return 1;
}
