#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 gEntryListStart;
extern u32 gEntryListEnd;

/* Scans the entry list between gEntryListStart and gEntryListEnd for an entry with the given id; returns NULL if none matches. */ u16 *func_801F06A4(s32 entryId) {
    u16 *entry;

    entry = (u16 *) gEntryListStart;
    while (entry < (u16 *) gEntryListEnd) {
        if (*entry == entryId) {
            return entry;
        }
        entry += 4;
    }
    return NULL;
}

