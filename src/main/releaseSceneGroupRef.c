#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 data; u16 id; u16 pad; u16 ref; u16 pad2; } Entry;
typedef struct { u16 id; u16 a; u16 b; u16 c; u16 d; u16 e; } Entry2;
extern s32 sortedKeyCount;
extern Entry sortedValues[];
extern Entry2 sortedKeys[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Drops one reference to the loaded scene group with the given id. When no references remain, removes the group from the table. Returns 1 if removed, 0 otherwise. */
s32 releaseSceneGroupRef(u16 groupId) {
    s32 index;
    s32 shiftIndex;

    workerLockAcquire();
    for (index = 0; index < sortedKeyCount; index++) {
        if (sortedKeys[index].id == groupId) {
            break;
        }
    }
    if (index != sortedKeyCount) {
        if (--sortedValues[index].ref == 0) {
            for (shiftIndex = index + 1; shiftIndex < sortedKeyCount; shiftIndex++) {
                sortedValues[shiftIndex - 1] = sortedValues[shiftIndex];
            }
            sortedKeyCount--;
            workerLockRelease();
            return 1;
        }
    }
    workerLockRelease();
    return 0;
}

