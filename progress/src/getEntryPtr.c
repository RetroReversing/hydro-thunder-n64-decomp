/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEntryTable;

/* Returns the address of entry number index in gEntryTable; each entry is 0x14 bytes. */ s32 getEntryPtr(s32 index) {
    return gEntryTable + (index * 0x14);
}
