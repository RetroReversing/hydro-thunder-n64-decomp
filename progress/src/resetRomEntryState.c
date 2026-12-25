/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRomHandle;
extern s32 D_8027E314;
extern s32 D_8027E318;
extern s32 D_8027E31C;
extern s32 gEntryCount;
extern s32 gEntryTable;

/* Clears the ROM handle, entry table and entry count, then returns 1 for success. */ s32 resetRomEntryState(void) {
    gRomHandle = 0;
    gEntryTable = 0;
    D_8027E314 = 0;
    D_8027E318 = 0;
    gEntryCount = 0;
    D_8027E31C = 0;
    return 1;
}
