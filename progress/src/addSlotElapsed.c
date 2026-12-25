extern u32 sSlotClock;
extern u32 sSlotElapsed[];

/* Adds a signed delta to a slot's elapsed time, capping the result at sSlotClock. */ void addSlotElapsed(s32 delta, s32 slot) {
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
