/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sPairFlagTable;
extern s32 sPairFlagCount;

/* Stores the pair flag table pointer and its entry count for the pair logic. */ void setPairFlagTable(s32 flagTable, s32 flagCount) {
    sPairFlagTable = flagTable;
    sPairFlagCount = flagCount;
}
