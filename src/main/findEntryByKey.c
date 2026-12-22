#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 getEntryPtr(s32);
s32 getEntryField10(s32);
extern u32 gEntryListStart;
extern u32 gEntryListEnd;

/* Scans the entry list for a live, non-hidden entry whose key matches and returns it, or NULL. */ void *findEntryByKey(s32 key) {
    u16 *entry;
    u16 entryFlags;

    entry = (u16 *) gEntryListStart;
    if ((u32) entry < gEntryListEnd) {
        do {
            entryFlags = entry[1];
            if (entryFlags & 2) {
                if (!(entryFlags & 4)) {
                    if (getEntryField10(getEntryPtr(entry[0])) == key) {
                        return entry;
                    }
                }
            }
            entry += 4;
        } while ((u32) entry < gEntryListEnd);
    }
    return 0;
}

