/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findEntryByName(); /* extern */
s32 getEntryIndex(s32); /* extern */

/* Returns the index of the entry table entry whose name matches, or -1 if none does. */
s32 findEntryIndexByName(void) {
    s32 entry;

    entry = findEntryByName();
    if (entry == 0) {
        return -1;
    }
    return getEntryIndex(entry);
}
