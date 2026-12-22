#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct AudioBufferNode { struct AudioBufferNode *next, *prev; s32 a, b, c; u8 *buf; } AudioBufferNode;
extern u8 *sSampleBuffers; extern AudioBufferNode *sBufferNodes, *sCacheFreeList; extern s32 sCacheLruTail, sCacheLruHead; extern void *(*audioAllocFn)(s32, s32); void osInvalDCache(void *, s32);
/* Allocates the sample buffer and one list node per buffer slot, then links the nodes into a list. */
void audioInitBufferPool(u16 nodeCount) {
    s32 i;
    void *(**allocFn)(s32, s32) = &audioAllocFn;
    s32 bufSize = nodeCount * 0x600;

    sSampleBuffers = (*allocFn)(bufSize, 0);
    osInvalDCache(sSampleBuffers, bufSize);
    sBufferNodes = (*allocFn)(nodeCount * sizeof(AudioBufferNode), 0);
    sCacheLruTail = 0;
    sCacheLruHead = 0;
    sCacheFreeList = sBufferNodes;
    sBufferNodes[0].prev = 0;
    sBufferNodes[0].buf = sSampleBuffers;
    for (i = 1; i < nodeCount; i++) {
        sBufferNodes[i - 1].next = &sBufferNodes[i];
        sBufferNodes[i].prev = &sBufferNodes[i - 1];
        sBufferNodes[i].buf = sSampleBuffers + i * 0x600;
    }
    sBufferNodes[i - 1].next = 0;
}
