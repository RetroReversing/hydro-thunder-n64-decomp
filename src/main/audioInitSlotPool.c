#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80033ED0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitSlotPool in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioSlot { struct AudioSlot *next; struct AudioSlot *prev; u8 *buf; s32 a, b; } AudioSlot;
extern AudioSlot *audioSlotPool;
extern u8 *audioSlotBuffers;
extern s32 D_80294428;
extern s32 audioFadeList;
extern AudioSlot *audioFreeSlotHead;
extern void *(*audioAllocFn)(s32, s32);
void osInvalDCache(void *, s32);

/* Allocates the audio slot pool and one 256-byte buffer per slot, then links every slot into the free list. */
void audioInitSlotPool(s32 slotCount) {
    s32 i;
    void *(**allocFn)(s32, s32) = &audioAllocFn;
    s32 bufferBytes;

    audioSlotPool = (*allocFn)(slotCount * sizeof(AudioSlot), 0);
    bufferBytes = slotCount << 8;
    audioSlotBuffers = (*allocFn)(bufferBytes, 0);
    osInvalDCache(audioSlotBuffers, bufferBytes);
    audioFadeList = 0;
    audioFreeSlotHead = audioSlotPool;
    audioSlotPool[0].buf = audioSlotBuffers;
    audioSlotPool[0].prev = NULL;
    for (i = 1; i < slotCount; i++) {
        audioSlotPool[i].prev = &audioSlotPool[i - 1];
        audioSlotPool[i].buf = audioSlotBuffers + i * 0x100;
        audioSlotPool[i - 1].next = &audioSlotPool[i];
    }
    D_80294428 = 0;
    audioSlotPool[i - 1].next = NULL;
}
