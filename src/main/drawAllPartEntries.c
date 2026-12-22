#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 emitPartEntryDl(void *, s32, s32, s32);

/* Emits display list commands for every 0x20-byte entry in a part list (count at +4, entries from +0xC). */ void drawAllPartEntries(void *partList) {
    s32 entry;
    u16 entryCount;
    u32 index;
    s32 local[2];

    entryCount = *(u16 *)((u8 *)partList + 4);
    entry = *(s32 *)((u8 *)partList + 0xC);
    index = 0;
    if (entryCount != 0) {
        __repair_rows: {
            emitPartEntryDl(partList, entry, 0, 0);
            index += 1;
            entry += 0x20;
        }
if (index < entryCount) goto __repair_rows;
    }
}

