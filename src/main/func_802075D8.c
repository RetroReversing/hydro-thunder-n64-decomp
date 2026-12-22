#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 sSlotClock;
extern u32 sSlotElapsed[];

/* Adds a signed delta to a slot's elapsed time, capping the result at sSlotClock. */ void func_802075D8(s32 delta, s32 slot) {
    int slotIndex;
    u32 elapsed;
    u32 clock;

    slotIndex = 0;
    slotIndex += slot;
    elapsed = sSlotElapsed[slotIndex];
    clock = sSlotClock;
    elapsed = elapsed + delta;
    sSlotElapsed[slotIndex] = elapsed;
    do { if (clock < elapsed) {
        sSlotElapsed[slotIndex] = clock;
    } } while (0);
}

