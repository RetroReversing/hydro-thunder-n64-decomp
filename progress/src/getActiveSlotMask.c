extern u8 gSlotState[];

/* Returns a bitmask with bit i set for each of the 13 slots whose gSlotState is active. */ s32 getActiveSlotMask(void) {
    s32 mask = 0;
    s32 slot;
    for (slot = 0; slot < 13; slot++) {
        if (gSlotState[slot] & 1) {
            mask |= 1 << slot;
        }
    }
    return mask;
}
