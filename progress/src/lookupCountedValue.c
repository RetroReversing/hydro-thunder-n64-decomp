/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 gCountedLookupKeyBuf[];
extern s32 *gCountedLookupResult;
extern volatile s32 gCountedEntryCount;
extern s32 gCountedEntries;
extern s32 compareCountedRecordKeys(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Binary-searches the counted entry table for key and returns its value, or 0 if the key is absent; remembers the match in gCountedLookupResult. */ s32 lookupCountedValue(u16 key) {
    s32 entryCount;
    s32 *found;
    s32 outValue;

    entryCount = gCountedEntryCount;
    gCountedLookupKeyBuf[0] = key;
    found = (s32 *)binarySearchRecords((s32)(gCountedLookupKeyBuf - 2), (s32)&gCountedEntries, entryCount, 8, compareCountedRecordKeys);
    gCountedLookupResult = found;
    if (found == NULL) {
        outValue = 0;
    } else {
        outValue = *found;
    }
    return outValue;
}
