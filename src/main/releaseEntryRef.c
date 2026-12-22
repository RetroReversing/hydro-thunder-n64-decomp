#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct 
{
  u16 value;
  u16 pad;
} BucketField;
typedef struct 
{
  u16 value;
  u16 pad[3];
} EntryField;
typedef struct 
{
  u32 first;
  u32 second;
} TableEntry;
void workerLockAcquire(void);
void workerLockRelease(void);
extern s32 sortedEntryCount;
extern BucketField bucketCounts[];
extern BucketField bucketStarts[];
extern EntryField refEntryIds[];
extern EntryField refEntryCounts[];
extern TableEntry refEntries[];
/* Drops one reference to the entry with this id; at zero, removes it from the sorted table and shifts bucket starts down. */ s32 releaseEntryRef(s32 entryId)
{
  f64 stackPad[2];
  u32 id;
  u32 bucketIndex;
  s32 i;
  s32 bucketCount;
  s32 bucketStart;
  s32 entryIndex;
  u16 refCount;
  TableEntry *srcEntry;
  TableEntry *dstEntry;
  TableEntry *entries;
  BucketField *p;
  s32 offset;
  s32 nextStart;
  workerLockAcquire();
  id = entryId & 0xffff;
  bucketIndex = id >> 6;
  bucketCount = bucketCounts[bucketIndex].value;
  if (bucketCount != 0)
  {
    bucketStart = bucketStarts[bucketIndex].value;
    i = 0;
    if (!(unsigned short)bucketCount) goto done;
    loop: if (refEntryIds[bucketStart + i].value == id) goto found;
    if (++i < bucketCount) goto loop;
    found: ;
    if (i < bucketCounts[bucketIndex].value)
    {
      entryIndex = bucketStart + i;
      refCount = refEntryCounts[entryIndex].value;
do { entries = refEntries; } while (0);
      refCount--;
      refEntryCounts[entryIndex].value = refCount;
      if (refCount == 0)
      {
        TableEntry *prev = entries - 1;
        i = entryIndex + 1;
        if (i < sortedEntryCount)
        {
          dstEntry = prev + i;
          srcEntry = entries + i;
          do
          {
            *dstEntry = *srcEntry;
            dstEntry++;
            i++;
            srcEntry++;
          }
          while (i < sortedEntryCount);
        }
        p = bucketCounts;
        offset = 0;
        do
        {
          nextStart = ((BucketField *) (((char *) bucketStarts) + offset))->value;
          if (bucketStart < nextStart)
          {
            p->pad = nextStart - 1;
          }
          offset += 4;
          p++;
        }
        while (offset < 0x800);
        bucketCounts[bucketIndex].value--;
        sortedEntryCount--;
      }
    }
  }
done: workerLockRelease();
  return 0;
}
