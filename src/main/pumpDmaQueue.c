#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8001FECC in TARZAN (matched), with its names changed by decompdecomp */
/* identical to func_8000B5E0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 size;
    s32 rom;
    s32 ram;
} DmaEntry;
extern s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
extern u8 gDmaIoMesg[];
extern u16 gDmaQueueCount;
extern u16 gDmaQueueIndex;
extern DmaEntry *volatile gDmaQueueEntries;
extern u8 gDmaDoneQueue[];

/* Starts the next queued PI DMA transfer; returns 1 if one was started, 0 when the queue is drained. */ s32 pumpDmaQueue(void) {
    u16 *indexPtr = &gDmaQueueIndex;
    u32 index = *indexPtr;
    s32 started;
    if (index >= gDmaQueueCount) {
        started = 0;
    } else {
        u32 next = index + 1;
        DmaEntry *entry;
        DmaEntry *entries;
        s32 ram;
        u32 reread;
        DmaEntry *base;
        next = (*indexPtr = next);
        entries = gDmaQueueEntries;
        entry = (DmaEntry *)((u32)(next * sizeof(DmaEntry)) + (u32)entries);
        ram = *(volatile s32 *)&entry[-1].ram;
        reread = *(volatile u16 *)indexPtr;
        base = gDmaQueueEntries;
        osPiStartDma(gDmaIoMesg, 0, 0, entry[-1].rom, ram,
                     base[reread - 1].size, (s32)gDmaDoneQueue);
        started = 1;
    }
    return started;
}

