#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void *findFreeSaveEntry(void);
s32 pruneSaveEntries(u16);

/* Marks free save entries used one at a time, pruning each one's slot, until pruning succeeds. Returns 1 if no free entry is left, 0 otherwise. */
s32 func_801F049C(void) {
    u16 *entry;

    do {
        entry = findFreeSaveEntry();
        if (entry == NULL) {
            return 1;
        }
        entry[1] = entry[1] | 1;
    } while (pruneSaveEntries(entry[0]) != 0);
    return 0;
}
