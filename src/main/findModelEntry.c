#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 strcasecmp(s32, s32);
extern s32 gModelEntries;
extern u32 gModelEntryCount;

/* Returns the model entry whose name matches name (case-insensitive), or NULL. Entries are 0x22C bytes each and start with the name pointer. */ s32 findModelEntry(s32 name) {
    volatile u64 scratch;
    s32 offset;
    u32 i;

    i = 0;
    if (gModelEntryCount != 0) {
        offset = 0;
        do {
            if (strcasecmp(*(s32 *)(offset + gModelEntries), name) == 0) {
                return gModelEntries + offset;
            }
            i += 1;
            offset += 0x22C;
        } while (i < (u32) gModelEntryCount);
    }
    return 0;
}

