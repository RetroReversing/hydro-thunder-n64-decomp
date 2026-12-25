/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getHeapMark();                                /* extern */
extern s32 gEntryListStart;
extern s32 gEntryListEnd;
extern s32 gEntryRecordCount;

/* Empties the entry list by setting its start and end to the current heap mark and clearing the record count. */ void resetEntryListToHeapMark(void) {
    s32 heapMark;

    heapMark = getHeapMark();
    gEntryListEnd = heapMark;
    gEntryListStart = heapMark;
    gEntryRecordCount = 0;
}
