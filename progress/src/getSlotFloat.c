extern f32 gSlotFloatTable[];

/* Returns the first float of a slot's 28-byte entry in gSlotFloatTable. */
f32 getSlotFloat(s32 slot) {
    return gSlotFloatTable[slot * 7];
}
