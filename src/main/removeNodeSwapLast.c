#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gNodeList;
extern s32 gNodeCount;

typedef struct {
    s32 w[22];
} Node;

/* Removes the node at slot by copying the last active node over it, then shrinks gNodeCount by one. */
void removeNodeSwapLast(void *slot) {
    s32 index;
    s32 base;
    Node *last;

    index = gNodeCount - 1;
    gNodeCount = index;
    if (index != 0) {
        base = gNodeList;
        last = (Node *)(index * 0x58 + base);
        *(Node *)slot = *last;
    }
}

