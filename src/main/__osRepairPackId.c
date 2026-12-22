#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800B5F48_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osRepairPackId in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct S_osPfsInitPak_arg1
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  u8 unk_0C[0x40];
  s32 unk_4C;
  s32 unk_50;
  s32 unk_54;
  s32 unk_58;
  s32 unk_5C;
  s32 unk_60;
  u8 unk_64;
  u8 unk_65;
} S_osPfsInitPak_arg1;
s32 __osPfsSelectBank(void *, s32);
u32 osGetCount(void);
s32 __osContRamRead(s32, s32, s32, u8 *);
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);
static inline static u16 inline_fn(u16 *arg0)
{
  return *arg0;
}

/* Repairs a controller pak's ID block for the bank at pfs. Searches banks for a
 * free slot (0x80 marks it used, the 0x20-byte block is written inverted and
 * read back to verify), then rebuilds the block from the source record at src
 * and writes it four times to the key slots 1, 3, 4 and 6. dst receives the
 * block. Returns 0 on success or an error code. */
s32 __osRepairPackId(S_osPfsInitPak_arg1 *pfs, void *src, void *dst)
{
  u8 idBlock[0x20];
  u8 readBackBlock[0x20];
  u8 *new_var2;
  u16 new_var;
  s32 bank;
  s32 idx;
  s32 err;
  s16 slotKeys[4];
  *((s32 *) dst) = -1;
  *(((s32 *) dst) - -1) = osGetCount();
  {
    s32 t0;
    s32 t1;
    t0 = ((s32 *) src)[2];
    t1 = ((s32 *) src)[3];
    ((s32 *) dst)[2] = t0;
    ((s32 *) dst)[3] = t1;
    t0 = ((s32 *) src)[4];
    t1 = ((s32 *) src)[5];
    ((s32 *) dst)[4] = t0;
    ((s32 *) dst)[5] = t1;
  }
  bank = 0;
  if (pfs->unk_65 && (err = __osPfsSelectBank(pfs, 0)))
  {
    return err;
  }
  do
  {
    if (err = __osPfsSelectBank(pfs, bank & 0xFF))
    {
      return err;
    }
    if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
    {
      return err;
    }
    idBlock[0] = (u8) (bank | 0x80);
    for (idx = 1; idx < 0x20; idx++)
    {
      idBlock[idx] = (u8) (~idBlock[idx]);
    }

    if (err = __osContRamWrite(pfs->unk_04, pfs->unk_08, 0, idBlock, 0))
    {
      return err;
    }
    if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, readBackBlock))
    {
      return err;
    }
    idx = 0;
    while (idx < 0x20)
    {
      if (readBackBlock[idx] != idBlock[idx])
      {
        break;
      }
      idx++;
    }

    if (idx != 0x20)
    {
      break;
    }
      if (bank > 0)
      {
        if (err = __osPfsSelectBank(pfs, 0))
        {
          return err;
        }
        if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 0, idBlock))
        {
          return err;
        }
        if (idBlock[0] != 0x80)
        {
          break;
        }
      }
      bank++;
    if (bank >= 0x3E)
    {
      break;
    }
  }
  while (1);
  if (pfs->unk_65 && (err = __osPfsSelectBank(pfs, 0)))
  {
    return err;
  }
  {
    u16 tv0;
    u16 tv1;
    u16 *a0p;
    u16 *a1p;
    u16 *a2p;
    u16 *a3p;
    u16 word;
    u16 acc;
    tv0 = ((u16 *) src)[0xC];
    a2p = (u16 *) (((u8 *) dst) + 0x1E);
    a0p = (u16 *) dst;
    tv1 = (u16) (bank > 0);
    ((u8 *) dst)[0x1A] = (u8) bank;
    tv0 = (u16) (tv0 & 0xFFFE);
    tv1 = (u16) (tv1 | tv0);
    ((u16 *) dst)[0xC] = tv1;
    new_var = (u16) ((u8 *) src)[0x1B];
    tv0 = new_var;
    a1p = (u16 *) (((u8 *) dst) + 0x1C);
    a3p = a1p;
    *((u16 *) (((u8 *) dst) + 0x1E)) = 0;
    *a1p = 0;
    ((u8 *) dst)[0x1B] = (u8) tv0;
    new_var2 = (u8 *) a3p;
    do
    {
      word = inline_fn(a0p);
      acc = inline_fn(a1p);
      acc += word;
      *a1p = acc;
      acc = inline_fn(a2p);
      a0p = (u16 *) (((u8 *) a0p) + 2);
      acc += (u16) (~word);
      *a2p = acc;
    }
    while (((u8 *) a0p) < new_var2);
  }
  slotKeys[0] = 1;
  slotKeys[1] = 3;
  slotKeys[2] = 4;
  slotKeys[3] = 6;
  for (idx = 0; idx < 4; idx++)
  {
    if (err = __osContRamWrite(pfs->unk_04, pfs->unk_08, (u16) slotKeys[idx], (u8 *) dst, 1))
    {
      return err;
    }
  }

  if (err = __osContRamRead(pfs->unk_04, pfs->unk_08, 1, idBlock))
  {
    return err;
  }
  for (idx = 0; idx < 0x20; idx++)
  {
    if (idBlock[idx] != ((u8 *) dst)[idx])
    {
      return 11;
    }
  }

  return 0;
}
