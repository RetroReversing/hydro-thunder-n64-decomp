#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s16 findEntryIndexByName(s32);
s32 getNameTypeCode(s32);
extern void *gEntryListStart;
extern s32 gEntryRecordCount;

/* Pushes an 8-byte record for entry onto the entry list (grows down from gEntryListStart) holding its id, kind (2 when getNameTypeCode returns 1) and a zeroed word. */ void pushEntryRecord(s32 entry) {
    s16 entryId;
    s32 kind;
    void *record;

    entryId = findEntryIndexByName(entry);
    kind = getNameTypeCode(entry);
    record = gEntryListStart;
    gEntryListStart = record - 8;
    gEntryRecordCount += 1;
    *(s16 *)((u8 *)record - 8) = entryId;
    *(s32 *)((u8 *)record - 4) = 0;
    if (kind == 1) {
        *(s16 *)((u8 *)record - 6) = 2;
        return;
    }
    *(s16 *)((u8 *)record - 6) = 0;
}
