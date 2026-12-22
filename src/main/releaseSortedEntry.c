#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 ref; } SortedEntry;
extern s32 gSortedEntryCount;
extern SortedEntry gSortedEntries[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 releaseSortedEntry(u16 id) {
    s32 i, j;

    workerLockAcquire();
    for (i = 0; i < gSortedEntryCount; i++) {
        if (gSortedEntries[i].id == id) {
            break;
        }
    }
    if (i != gSortedEntryCount) {
        if (--gSortedEntries[i].ref == 0) {
            for (j = i + 1; j < gSortedEntryCount; j++) {
                gSortedEntries[j - 1] = gSortedEntries[j];
            }
            gSortedEntryCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}

