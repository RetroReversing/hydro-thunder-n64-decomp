/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 gLookupKeyBuf[];
extern s32 *gLookupResult;
extern volatile s32 gSortedEntryCount;
extern s32 gSortedEntries;
extern s32 compareCountedRecordKeys(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Binary-searches the sorted entry table for key and returns its value, or 0 if the key is absent; remembers the match in gLookupResult. */ s32 lookupSortedValue(u16 key) {
    s32 entryCount;
    s32 *found;
    s32 outValue;

    entryCount = gSortedEntryCount;
    gLookupKeyBuf[0] = key;
    found = (s32 *)binarySearchRecords((s32)(gLookupKeyBuf - 2), (s32)&gSortedEntries, entryCount, 8, compareCountedRecordKeys);
    gLookupResult = found;
    if (found == NULL) {
        outValue = 0;
    } else {
        outValue = *found;
    }
    return outValue;
}
