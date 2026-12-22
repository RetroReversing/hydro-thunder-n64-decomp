#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void func_801B7504(void *);
extern s32 gSetupEntries;

/* Walks the 9 setup entries (0x54 bytes each) and calls the setup function for every entry whose id matches. */ void setupTableEntriesById(s32 id) {
    char *entry;
    s32 offset;
    u32 index;

    index = 0;
    entry = (char *)&gSetupEntries;
    offset = 0;
    do {
        if (id == *(s32 *)((char *)&gSetupEntries + offset)) {
            func_801B7504(entry);
        }
        entry += 0x54;
        index += 1;
        offset += 0x54;
    } while (index < 9U);
}

