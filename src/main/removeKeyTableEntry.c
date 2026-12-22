#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002DABC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to removeKeyTableEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    int key;
    int b;
    int c;
} KeyTableSlot;
extern KeyTableSlot sResourceTableBase[], sResourceTables[];
extern int sResourceTableCount;
extern int workerLockAcquire(int), workerLockRelease(void);

/* Removes the key table entry whose key matches, shifting later entries down; returns 1 if found, 0 otherwise. */
int removeKeyTableEntry(int key) {
    int index, shift;
    for (index = 0; index < sResourceTableCount; index++) {
        if (sResourceTables[index].key == key) break;
    }
    if (index != sResourceTableCount) {
        workerLockAcquire(key);
        for (shift = index + 1; shift < sResourceTableCount; shift++) sResourceTableBase[shift] = sResourceTableBase[shift + 1];
        sResourceTableCount--;
        workerLockRelease();
        return 1;
    }
    return 0;
}
