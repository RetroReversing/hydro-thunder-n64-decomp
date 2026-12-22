#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to startSceneGroupSound in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gAudioSeqEnabled;
extern s16 sceneGroupDepth;
extern char *sceneGroupStack[];
void workerLockAcquire(void);
void workerLockRelease(void);
s32 startSoundEntity();
/* Finds the scene group with groupId on the stack, locates the entry matching entryId and starts its sound entity (taking the worker lock unless skipLock). Returns -1 if not found or the group is busy. */ /* Finds the scene group with groupId on the stack, locates the entry matching entryId and starts its sound entity (taking the worker lock unless skipLock). Returns -1 if not found. */ s32 startSceneGroupSound(u16 groupId, u16 entryId, s32 seqData, s32 options, u8 skipLock)
{
  s32 groupIndex;
  s32 result;
  char *group;
  char *bankData;
  char *instrTable;
  char *entryRec;
  u16 recEntryId;
  if (gAudioSeqEnabled)
  {
    {
      for (groupIndex = 0; groupIndex < sceneGroupDepth; groupIndex++)
      {
        group = *((char **) (((char *) sceneGroupStack) + (groupIndex << 2)));
        if ((*((u16 *) (group + 4))) == groupId)
        {
          if (*((u16 *) (group + 6)))
          {
            return -1;
          }
          entryRec = group + ((*((s32 *) (group + 0x24))) + 8);
          recEntryId = *((u16 *) entryRec);
          bankData = group + ((*((s32 *) (group + 0x1c))) + 8);
          instrTable = group + ((*((s32 *) (group + 0x20))) + 8);
          while (recEntryId != 0xffff)
          {
            if (recEntryId == entryId)
            {
if (skipLock) { result = startSoundEntity(bankData, instrTable, entryRec, seqData, options); } else { workerLockAcquire(); result = startSoundEntity(bankData, instrTable, entryRec, seqData, options); workerLockRelease(); } return result;
            }
            entryRec += 0x84;
            recEntryId = *((u16 *) entryRec);
          }

          return -1;
        }
      }

    }
  }
  return -1;
}

