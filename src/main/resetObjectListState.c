#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void *nextListNode(void *, void *);
extern u32 gObjectList;

/* Walks gObjectList, clears three counters on each object, copies its 0x1000 flag into the word at 0x10C, and clears the 0x400 and 0x4000 bits of the word at 0x80. */ void resetObjectListState(void) {
    s32 *node;
    s32 flags;
    node = 0;
    for (;;) {
        node = nextListNode(&gObjectList, node);
        if (node == 0) {
            break;
        }
        node[0x110 / 4] = 0;
        node[0x114 / 4] = 0;
        node[0x108 / 4] = 0;
        if (node[0x58 / 4] & 0x1000) {
            node[0x10C / 4] = 1;
        } else {
            node[0x10C / 4] = 0;
        }
        flags = node[0x80 / 4];
        flags &= ~0x400;
        flags &= ~0x4000;
        node[0x80 / 4] = flags;
    }
}

