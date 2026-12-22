#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 initStartMesgQueue(void);
extern void *gHeapFreeList;

/* Sets up the heap at heap of heapSize bytes: one free block header at the start, an end marker at the far end, and records the heap in gHeapFreeList. */ void initHeap(void *heap, s32 heapSize) {
    s16 *endMarker;
    char pad[8];

    initStartMesgQueue();
    *(s16 *)heap = 1;
    gHeapFreeList = heap;
    ((s16 *)heap)[1] = 0;
    *(s32 *)((u8 *)heap + 4) = heapSize - 0x20;
    endMarker = (s16 *)((u8 *)heap + heapSize);
    endMarker[-8] = 8;
    endMarker[-7] = 0;
    *(s32 *)(endMarker - 6) = 0;
}

