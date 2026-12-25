extern s32 gEntryTable;

/* Returns the index of entry within gEntryTable, where each entry is 20 bytes. */ u32 getEntryIndex(u32 entry) {
    return ((u32) entry - (u32) gEntryTable) / 20;
}
