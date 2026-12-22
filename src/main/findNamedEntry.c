#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 strcasecmp(u32, s32);
extern u8 sNamedEntryTable[];
extern u32 sNamedEntryTableEnd;

/* Scans sNamedEntryTable (36-byte entries, name string at offset 0) for a case-insensitive match on name; returns the entry or 0. */ u32 findNamedEntry(s32 name) {
    u8 *entry;

    entry = sNamedEntryTable;
    if ((u32) entry < sNamedEntryTableEnd) {
        do {
            if (strcasecmp((u32) entry, name) == 0) {
                return (u32) entry;
            }
            entry += 0x24;
        } while ((u32) entry < sNamedEntryTableEnd);
    }
    return 0;
}
