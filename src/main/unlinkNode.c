#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 nextListNode(s32, s32);
void unlinkObjectFromList(s32, s32);

/* Unlinks the given node from the owner's list (a node of 0 starts the walk) and returns the node after it. */ s32 unlinkNode(s32 owner, s32 node) {
    s32 list;
    s32 nextNode;

    list = owner + 0xC;
    nextNode = nextListNode(list, node);
    unlinkObjectFromList(list, node);
    return nextNode;
}
