#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void *firstListNode(void *);
void *nextListNode(void *, void *);

/* Walks the node list at owner + 0xC8 and returns the first node whose id field (+4) equals id, or NULL. */
void *findListNodeById(u8 *owner, s32 id) {
    u8 *node;

    node = firstListNode(owner + 0xC8);
    while (node != 0) {
        if (*(s32 *)(node + 4) == id) {
            return node;
        }
        node = nextListNode(owner + 0xC8, node);
    }
    return 0;
}
