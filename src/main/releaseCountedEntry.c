#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 ref; } CountedEntry;
extern s32 gCountedEntryCount;
extern CountedEntry gCountedEntries[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the entry with the given id, under the worker lock. When the count reaches zero the entry is removed from the table; returns 1 if removed, else 0. */
s32 releaseCountedEntry(u16 id) {
    s32 i, j;

    workerLockAcquire();
    for (i = 0; i < gCountedEntryCount; i++) {
        if (gCountedEntries[i].id == id) {
            break;
        }
    }
    if (i != gCountedEntryCount) {
        if (--gCountedEntries[i].ref == 0) {
            for (j = i + 1; j < gCountedEntryCount; j++) {
                gCountedEntries[j - 1] = gCountedEntries[j];
            }
            gCountedEntryCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}

