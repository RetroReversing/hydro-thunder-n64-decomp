#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void *gTimedEntryList;

/* Walks the gTimedEntryList chain through each node's next pointer (offset 0xC) and returns the number of nodes. */ s32 func_801DACA4(void) {
    void *entry;
    s32 count = 0;

    entry = gTimedEntryList;
    if (entry != NULL) {
        do {
            entry = *(void **)((char *)entry + 0xC);
            count++;
        } while (entry != NULL);
    }
    return count;
}

