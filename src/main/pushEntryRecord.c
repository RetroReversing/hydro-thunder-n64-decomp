#include "common.h"

s16 func_80201D28(s32);
s32 func_80201E50(s32);
extern void *gEntryListStart;
extern s32 gEntryRecordCount;

/* Pushes an 8-byte record for entry onto the entry list (grows down from gEntryListStart) holding its id, kind (2 when func_80201E50 returns 1) and a zeroed word. */ void pushEntryRecord(s32 entry) {
    s16 entryId;
    s32 kind;
    void *record;

    entryId = func_80201D28(entry);
    kind = func_80201E50(entry);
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
