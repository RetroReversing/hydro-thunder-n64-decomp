#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void *nextListNode(void *, void *);
s32 appendToPool(s32 *, void *);
s32 *findListNodeById(s32, s32);
void *unlinkNodeAndAdvance(void *, void *);
s32 *createLinkedNode(s32, s32);
s32 findCellAtPoint(s32, s32, s32);
s32 firstListNode(void *);
extern s32 D_8027E020;

/* Walks the node list stored at +0xC of list. Flagged nodes, and nodes with no matching bucket, are unlinked and returned to the pool at D_8027E020; nodes that map to another bucket move there; the rest stay. */ void sweepNodeList(s32 *list) {
    s32 *node;
    s32 *bucket;
    s32 *nextNode;
    s32 bucketIndex;

    node = (s32 *) firstListNode((u8 *) list + 0xC);
    while (node != 0) {
        if (node[0] & 1) {
            nextNode = (s32 *) unlinkNodeAndAdvance(list, node);
            appendToPool(&D_8027E020, node);
            node = nextNode;
            continue;
        }
        bucketIndex = findCellAtPoint(list[1], node[1], node[3]);
        if (bucketIndex == 0) {
            nextNode = (s32 *) unlinkNodeAndAdvance(list, node);
            appendToPool(&D_8027E020, node);
            node = nextNode;
        } else if (bucketIndex == list[1]) {
            node = (s32 *) nextListNode((u8 *) list + 0xC, node);
        } else {
            bucket = findListNodeById(list[2], bucketIndex);
            if (bucket == 0) {
                bucket = createLinkedNode(list[2], bucketIndex);
                bucket[0] |= 2;
            }
            nextNode = (s32 *) unlinkNodeAndAdvance(list, node);
            appendToPool((s32 *) ((u8 *) bucket + 0xC), node);
            node = nextNode;
        }
    }
}

