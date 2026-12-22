#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 gEntryListStart;
extern u32 gEntryListEnd;

/* Returns the first 8-byte entry in the save entry list whose flag bit 0 (in its second halfword) is clear, or NULL if all are in use. */ void *func_801F04E4(void) {
    u32 entry;

    entry = gEntryListStart;
    while (entry < gEntryListEnd) {
        if (!(((u16 *)entry)[1] & 1)) {
            return (void *)entry;
        }
        entry += 8;
    }
    return NULL;
}
