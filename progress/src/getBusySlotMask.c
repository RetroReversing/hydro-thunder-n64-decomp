extern char gSlotState[];

/* Returns a bitmask with bit i set for each of the 13 voice slots whose gSlotState has flag 2 (busy) set. */ s32 getBusySlotMask(void) {
    s32 busyMask = 0;
    s32 slot;

    for (slot = 0; slot < 0xD; slot++) {
        if (gSlotState[slot] & 2) {
            busyMask |= 1 << slot;
        }
    }
    return busyMask;
}
