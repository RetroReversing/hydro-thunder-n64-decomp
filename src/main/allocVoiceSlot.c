#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to allocVoiceSlot in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
extern u8 sFreeVoiceHead;
extern u8 D_802A84BC;
extern u8 D_802A86AC;
typedef struct { u8 previous; u8 next; u16 used; } SlotLinks;
typedef struct { u16 index; u16 pad; } IndexLink;
extern SlotLinks sVoiceSlotLinks[];
extern u8 sVoiceBucketHeads[];
extern u16 sFirstVoiceGroup;
extern IndexLink sVoiceGroupNext[];
extern u8 D_802BADB4;
extern u8 D_802C1870;
extern char gVoicePoolFlags[];
extern char D_802C189C[];
extern char D_802C18A2[];
extern u8 D_802C18C0[];
extern char D_802C192E[];
extern u8 D_802C1931[];
extern u8 sVoiceUsedTail;
extern u8 sVoiceAllocLocked;
extern SlotLinks sVoiceLinks[];
extern u8 audioRingVoiceCount;

inline static int inline_fn(s32 arg0)
{
  return arg0 * 0x1A0;
}

/* Picks a voice slot for soundId: reuses the oldest matching voice when over the limit, else takes a free one; returns -1 on failure. */
s32 allocVoiceSlot(s32 priority, s32 maxVoices, s32 soundId, s32 keepFlag)
{
  u32 usedCount;
  u32 voiceLimit;
  u32 underLimit;
  u8 strictMatch;
  s32 matchCount;
  s32 bestVoice;
  u32 bucket;
  u16 bucketCur;
  s32 voiceIdx;
  u16 headBucket;
  u32 tmpA;
  u32 tmpB;
  s32 voiceOff;
  SlotLinks *link;
  s32 t;
  s32 u;

  if (sVoiceAllocLocked == 0)
  {
  if (keepFlag & 0xFF)
  {
    usedCount = D_802BADB4;
    voiceLimit = D_802A86AC;
    underLimit = usedCount < voiceLimit;
  }
  else
  {
    usedCount = D_802C1870;
    voiceLimit = D_802A84BC;
    underLimit = usedCount < voiceLimit;
  }
  do
  {
    strictMatch = 0;
  }
  while (0);
  if (underLimit == 0)
  {
    strictMatch = voiceLimit < audioRingVoiceCount;
  }
  matchCount = 0;
  if ((maxVoices & 0xFF) < voiceLimit)
  {
    bucketCur = sFirstVoiceGroup;
    bestVoice = -1;
    if ((bucketCur & 0xFFFF) != 0xFFFF)
    {
      for (;;)
      {
        bucket = bucketCur & 0xFFFF;
        if (((priority & 0xFF) >= bucket) & ((~bestVoice) == 0))
        {
          voiceIdx = *(sVoiceBucketHeads + bucket);
          while (voiceIdx != 0xFF)
          {
              voiceOff = voiceIdx * 0x1A0;
              if (*(D_802C1931 + voiceOff) == 0)
              {
                if (*((u16 *) (D_802C192E + voiceOff)) == (soundId & 0xFFFF))
                {
                  matchCount += 1;
                  if ((strictMatch == 0) || (*(D_802C18C0 + voiceOff) == (keepFlag & 0xFF)))
                  {
                    if (!(*((u32 *) (gVoicePoolFlags + voiceOff)) & 2))
                    {
                      if ((bestVoice == -1) || (*((u32 *) (D_802C189C + voiceOff)) < *((u32 *) (D_802C189C + inline_fn(bestVoice)))))
                      {
                        bestVoice = voiceIdx;
                      }
                    }
                  }
                }
              }
              voiceIdx = sVoiceSlotLinks[voiceIdx].next;
          }
          bucketCur = sVoiceGroupNext[bucketCur].index;
          if ((bucketCur & 0xFFFF) != 0xFFFF)
          {
            continue;
          }
        }
        break;
      }
    }
    if (matchCount < (maxVoices & 0xFF))
    {
      if ((bucketCur & 0xFFFF) != 0xFFFF)
      {
        for (;;)
        {
          if (!(matchCount < (maxVoices & 0xFF)))
          {
            goto commit;
          }
          voiceIdx = *(sVoiceBucketHeads + (bucketCur & 0xFFFF));
          while (voiceIdx != 0xFF)
          {
              voiceOff = voiceIdx * 0x1A0;
              if (*(D_802C1931 + voiceOff) == 0)
              {
                matchCount += *((u16 *) (D_802C192E + voiceOff)) == (soundId & 0xFFFF);
              }
              voiceIdx = sVoiceSlotLinks[voiceIdx].next;
          }
          bucketCur = sVoiceGroupNext[bucketCur].index;
          if (bucketCur != 0xFFFF)
          {
            continue;
          }
          break;
        }
      }
      if (!(matchCount < (maxVoices & 0xFF)))
      {
        goto commit;
      }
    }
    else
    {
      goto commit;
    }
  }
  bestVoice = -1;
  if ((sFreeVoiceHead != 0xFF) & (!strictMatch))
  {
    bestVoice = sFreeVoiceHead;
    goto check;
  }
  headBucket = sFirstVoiceGroup;
  tmpB = priority & 0xFF;
  tmpA = headBucket & 0xFFFF;
  if (tmpB < tmpA)
  {
    return -1;
  }
  bucketCur = headBucket;
  if (tmpA != 0xFFFF)
  {
    for (;;)
    {
      tmpA = bucketCur & 0xFFFF;
      if (((priority & 0xFF) >= tmpA) & ((~bestVoice) == 0))
      {
        voiceIdx = *(sVoiceBucketHeads + tmpA);
        while (voiceIdx != 0xFF)
        {
          tmpA = voiceIdx * 0x1A0;
          do { if (*(D_802C1931 + tmpA) == 0)
          {
            if ((strictMatch == 0) || (*(D_802C18C0 + tmpA) == (keepFlag & 0xFF)))
            {
              if (!(*((u32 *) (gVoicePoolFlags + tmpA)) & 2))
              {
                if ((bestVoice == -1) || (*((u32 *) (D_802C189C + inline_fn(bestVoice))) > *((u32 *) (D_802C189C + tmpA))))
                {
                  bestVoice = voiceIdx;
                }
              }
            }
          } } while (0);
          voiceIdx = sVoiceSlotLinks[voiceIdx].next;
        }
        bucketCur = sVoiceGroupNext[bucketCur].index;
        if ((bucketCur & 0xFFFF) != 0xFFFF)
        {
          continue;
        }
      }
      break;
    }
  }
  if (bestVoice == -1)
  {
    return -1;
  }
check:
  if (((u32) (priority & 0xFF)) < *((u8 *) (D_802C18A2 + inline_fn(bestVoice))))
  {
    return -1;
  }
commit:
  if (bestVoice != -1)
  {
  if (sVoiceLinks[bestVoice].used == 1)
  {
    link = &sVoiceLinks[bestVoice];
    voiceIdx = link->previous;
    if (voiceIdx != 0xFF)
    {
      sVoiceLinks[voiceIdx].next = link->next;
    }
    else
    {
      sFreeVoiceHead = link->next;
    }
    voiceIdx = link->next;
    if (voiceIdx != 0xFF)
    {
      sVoiceLinks[voiceIdx].previous = link->previous;
    }
    if (bestVoice == sVoiceUsedTail)
    {
      sVoiceUsedTail = link->previous;
    }
    link->used = 0;
  }
  else
  {
    if (*(D_802C18C0 + inline_fn(bestVoice)) != 0)
    {
      D_802BADB4 -= 1;
    }
    else
    {
      D_802C1870 -= 1;
    }
  }
  if (keepFlag & 0xFF)
  {
    D_802BADB4 += 1;
  }
  else
  {
    D_802C1870 += 1;
  }
  return bestVoice;
  }
  }
  return -1;
}
