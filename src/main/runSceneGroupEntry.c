#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002B864 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to runSceneGroupEntry in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[4]; u16 id; u16 busy; u8 pad8[0x14]; s32 o1C; s32 o20; s32 o24; } Bank;
s32 workerLockAcquire();
s32 workerLockRelease();
s32 startSoundEntity();
extern u8 gAudioSeqEnabled;
extern s16 sceneGroupDepth;
extern u8 sceneGroupStack[];

/* Finds the scene group with the given id and runs its entry with the given id under the worker lock; returns -1 if nothing ran. */
/* Finds the scene group with the given id and starts its entry with the given id under the worker lock, passing startArg2/startArg3 through; returns -1 if the group is busy or nothing ran. */ s32 runSceneGroupEntry(s32 sceneGroupId, s32 entryId, s32 startArg2, s32 startArg3) {
    s32 sub;
    s32 groupIndex;
    s32 off;
    Bank *sceneGroup;
    u8 *entryPtr;
    u8 *dataBaseA;
    u8 *dataBaseB;
    s32 curEntry;
    s32 result;

    if (gAudioSeqEnabled != 0) {
        groupIndex = 0;
        if (groupIndex < sceneGroupDepth) {
        sceneGroupId &= 0xFFFF;
        do {
            sceneGroup = *(Bank **)((groupIndex << 2) + sceneGroupStack);
            if (sceneGroup->id == sceneGroupId) {
                if (sceneGroup->busy != 0) {
                    return -1;
                }
                entryPtr = (u8 *)sceneGroup + (sceneGroup->o24 + 8);
                dataBaseB = (u8 *)sceneGroup + (sceneGroup->o1C + 8);
                dataBaseA = (u8 *)sceneGroup + (sceneGroup->o20 + 8);
                while ((curEntry = *(u16 *)entryPtr) != 0xFFFF) {
                    if (curEntry == (entryId & 0xFFFF)) {
                        workerLockAcquire(curEntry);
                        result = startSoundEntity(dataBaseB, dataBaseA, entryPtr, startArg2, startArg3);
                        workerLockRelease();
                        return result;
                    }
                    entryPtr += 0x84;
                }
                return -1;
                break;
            }
            groupIndex++;
        } while (groupIndex < sceneGroupDepth);
        }
    }
    return -1;
}
