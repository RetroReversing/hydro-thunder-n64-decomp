#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to countTimedEntries (matched), with its names changed by decompdecomp */
extern void *blockListHead;

/* Counts the nodes in blockListHead; each node's link is at offset 0xC. */ s32 func_801EA05C(void) {
    void *node;
    s32 count = 0;

    node = blockListHead;
    if (node != NULL) {
        do {
            node = *(void **)((char *)node + 0xC);
            count++;
        } while (node != NULL);
    }
    return count;
}

