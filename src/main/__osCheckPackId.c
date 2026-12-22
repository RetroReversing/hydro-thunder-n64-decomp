#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osCheckPackId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024324 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076984 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800791A4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056044 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Checksums a 14-word block: sum of the words and sum of their complements. */
static inline static static static void checksum(u16 *p, u16 *sum, u16 *inv)
{
  u16 *end = p + 14;
  *inv = 0;
  *sum = 0;
  do
  {
    u16 v = *(p++);
    *sum += v;
    *inv += ~v;
  }
  while (p < end);
}

s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, u16, u16 *);
s32 __osContRamWrite(s32, s32, u16, u16 *, s32);

/* Checks the controller pak ID block. Four copies live in the pak at the page numbers in
   banks[]; the first copy whose checksum matches the stored words at buf[14]/buf[15] is
   the good one, and it is then written back over the other copies. Returns 0 on success,
   10 if no copy is valid, or the error from a failed read or write. */
/* Checks the controller pak ID block: reads the four copies, finds the first whose checksum is valid, and rewrites it over the bad copies. Returns 0 on success, 10 if no copy is valid, or the read/write error. */ /* Checks the controller pak ID block copies and rewrites the good copy over the bad ones. */ s32 __osCheckPackId(void *pfsHandle, u16 *idBlock)
{
  u16 banks[4];
  u16 sum;
  u16 inv;
  s32 ret;
  s32 badCopyIdx;
  s32 i;
  u16 *pageNum;
  u16 *writePageNum;
  s32 writeErr;
  u16 storedSum;
  u16 storedInv;
  int writeFlag;
  int lastPage;
  int noValidCopy;

  if (((*((u8 *) (((s8 *) pfsHandle) + 0x65))) == 0) || ((ret = __osPfsSelectBank(pfsHandle, 0)) == 0))
  {
    badCopyIdx = 1;
    pageNum = &banks[1];
    banks[0] = 1;
    banks[1] = 3;
    lastPage = 6;
    banks[2] = 4;
    banks[3] = lastPage;
    loop_3:
    ret = __osContRamRead(*((s32 *) (((s8 *) pfsHandle) + 4)), *((s32 *) (((s8 *) pfsHandle) + 8)), *pageNum, idBlock);

    if (ret == 0)
    {
      do
      {
        checksum(idBlock, &sum, &inv);
        storedSum = sum;
      }
      while (0);
      storedInv = inv;
      noValidCopy = 10;
      if (((*((u16 *) (((s8 *) idBlock) + 0x1c))) != (storedSum & 0xffff)) || ((*((u16 *) (((s8 *) idBlock) + 0x1e))) != (storedInv & 0xffff)))
      {
        do
        {
          badCopyIdx++;
        }
        while (0);
        pageNum++;
        if (badCopyIdx >= 4)
        {
          goto block_10;
        }
        goto loop_3;
      }
      block_10:
      i = 0;
      if (badCopyIdx == 4)
      {
        return noValidCopy;
      }

      writeFlag = 1;
      writePageNum = &banks[0];
      for (i = 0; i < 4; i++, writePageNum++)
      {
        if (i != badCopyIdx)
        {
          writeErr = __osContRamWrite(*((s32 *) (((s8 *) pfsHandle) + 4)), *((s32 *) (((s8 *) pfsHandle) + 8)), *writePageNum, idBlock, writeFlag);
          if (writeErr != 0)
          {
            return writeErr;
          }
        }
      }

      return 0;
    }
    return ret;
  }
  return ret;
}

