#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to releaseResourceById in TWINE (local match library) (matched), with its names changed by decompdecomp */
void workerLockAcquire(s32, u16 *);
void workerLockRelease(void);
void func_802394E0(void *, s32);
extern char sResourceTableBase[];
extern s32 sResourceTableCount;
extern char sResourceTables[];
typedef struct 
{
  s32 w[3];
} __repair_words3;
/* Drops one reference to resource id in every resource table. Entries that reach zero are unloaded, and a table with no live entries is removed from sResourceTableBase. Returns 1 if anything was released, else 0. */ /* Drops one reference to resource `id` in every resource table; unloads at zero and removes tables whose entries are all unreferenced. */ s32 releaseResourceById(s32 id)
{
  s32 unused[4];
  s32 tmpOffset;
  s32 released;
  s32 var_a2;
  s32 slotIdx;
  s32 stillUsed;
  s32 result;
  s32 var_v1;
  u16 **tablePtr;
  u16 *table;
  char *entry;
  u16 temp_v0;
  u16 entryId;
  u32 tableIndex;
  void *srcPtr;
  void *var_s0;
  void *dstPtr;
  released = 0;
  tableIndex = 0;
  if (sResourceTableCount != 0)
  {
    s32 count;
    char *base;
    s32 wanted = (u16) id;
    base = sResourceTableBase;
    tablePtr = (u16 **) (base + 0xC);
    loop_2:
    entry = (char *) (*tablePtr);

    entryId = *((u16 *) entry);
    stillUsed = 0;
    if (((u16) entryId) != 0xFFFF)
    {
      do {
      do
      {
        if (entryId == wanted)
        {
          temp_v0 = (*((u16 *) (entry + 2))) - 1;
          *((u16 *) (entry + 2)) = temp_v0;
          if (temp_v0 & 0xFFFF)
          {
            released = 1;
          }
          else
          {
            func_802394E0(entry + 0xC, *((s32 *) (entry + 4)));
            released = 1;
          }
        }
        if ((*((u16 *) (entry + 2))) != 0)
        {
          stillUsed = 1;
        }
        entry += 0x1C;
        entryId = *((u16 *) entry);
      }
      while (entryId != 0xFFFF);
      } while (0);
    }
    do
    {
      if (released & 0xFF)
      {
        if (stillUsed & 0xFF)
        {
          goto success;
        }
        count = sResourceTableCount; table = *tablePtr; slotIdx = 0;
        if (count > 0)
        {
          var_v1 = 0;
          loop_16:
          if ((*((u16 **) (sResourceTables + var_v1))) != table)
          {
            slotIdx += 1; var_v1 += 0xC;
            if (slotIdx < count)
            {
              goto loop_16;
            }
          }

        }
        result = 1;
        if (slotIdx != sResourceTableCount)
        {
          workerLockAcquire(count, table);
          var_a2 = slotIdx + 1;
          if (var_a2 < sResourceTableCount)
          {
            tmpOffset = var_a2 * 0xC; dstPtr = (void *) (((u32) tmpOffset) + ((u32) base)); srcPtr = tmpOffset + sResourceTables;
            do
            {
              *((__repair_words3 *) (((char *) dstPtr) + 0x0)) = *((__repair_words3 *) (((s8 *) srcPtr) + 0x0)); dstPtr += 0xC; var_a2 += 1; srcPtr += 0xC;
            }
            while (var_a2 < sResourceTableCount);
          }
          sResourceTableCount -= 1;
          workerLockRelease();
        }
        success:
        return 1;

      }
      result = sResourceTableCount;
      do { tableIndex += 1; tablePtr += 3; } while (0);
      if (tableIndex >= ((u32) result))
      {
        goto block_24;
      }
      goto loop_2;
    }
    while (0);
  }
  block_24:
  result = 0;

  return result;
}



