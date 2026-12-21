#include "common_local_source_657129997309.h"

s32 func_80201CE0(s32);
s32 func_80201DFC(s32);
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
                    if (func_80201DFC(func_80201CE0(entry[0])) == key) {
                        return entry;
                    }
                }
            }
            entry += 4;
        } while ((u32) entry < gEntryListEnd);
    }
    return 0;
}
