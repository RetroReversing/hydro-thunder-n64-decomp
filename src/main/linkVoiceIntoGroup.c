#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to linkVoiceIntoGroup in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u8 pad0[0x2e];
  u8 group;
  u8 pad2f[0x34];
  u8 slot;
} Entry;
typedef struct 
{
  u8 previous;
  u8 next;
  u16 used;
} SlotLinks;
typedef struct 
{
  u16 index;
  u16 pad;
} IndexLink;
extern SlotLinks sVoiceSlotLinks[];
extern u8 sVoiceBucketHeads[];
extern u16 sFirstVoiceGroup;
extern IndexLink sVoiceGroupNext[];
extern IndexLink sVoiceGroupPrev[];
extern void releaseVoiceHandle(void *);
/* Moves a voice slot to the front of its group's list, adding the group to the sorted list of non-empty groups if needed. */
/* Moves a voice slot to the front of its group's list, inserting the group into the sorted list of non-empty groups if it was empty. */ void linkVoiceIntoGroup(Entry *entry, s32 group)
{
  u32 slot = entry->slot;
  SlotLinks *links = &sVoiceSlotLinks[slot];
  u16 headGroup;
  u16 newGroup;
  u16 sortKey;
  u16 prevGroup;
  u16 curGroup;
  u8 oldHeadSlot;
  if (links->used == 1)
  {
    if (entry->group == ((u8) group))
    {
      return;
    }
    releaseVoiceHandle(entry);
  }
  links->used = 1;
  links->previous = 0xFF;
  oldHeadSlot = sVoiceBucketHeads[(u8) group];
  links->next = oldHeadSlot;
  if (oldHeadSlot != 0xFF)
  {
    sVoiceSlotLinks[sVoiceBucketHeads[(u8) group]].previous = slot;
  }
  else
  {
    headGroup = sFirstVoiceGroup;
    if (headGroup != 0xFFFF)
    {
      newGroup = (u8) group;
      if (newGroup >= headGroup)
      {
curGroup = headGroup;
sortKey = newGroup;
        for (;;)
        {
          if (sortKey >= curGroup)
          {
            prevGroup = curGroup;
            curGroup = sVoiceGroupNext[curGroup].index;
            if (curGroup != 0xFFFF)
            {
              continue;
            }
          }
          break;
        }
        sVoiceGroupNext[prevGroup].index = sortKey;
        sVoiceGroupPrev[(u8) group].index = prevGroup;
        sVoiceGroupNext[(u8) group].index = curGroup;
        if (curGroup != 0xFFFF)
        {
          sVoiceGroupPrev[curGroup].index = sortKey;
        }
      }
      else
      {
        sVoiceGroupNext[(u8) group].index = headGroup;
        sVoiceGroupPrev[(u8) group].index = 0xFFFF;
        sVoiceGroupPrev[headGroup].index = newGroup;
        sFirstVoiceGroup = newGroup;
      }
    }
    else
    {
      sVoiceGroupNext[(u8) group].index = 0xFFFF;
      sVoiceGroupPrev[(u8) group].index = 0xFFFF;
      sFirstVoiceGroup = (u8) group;
    }
  }
  sVoiceBucketHeads[(u8) group] = slot;
  entry->group = (u8) group;
}
