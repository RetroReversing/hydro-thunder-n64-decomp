#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to getSequencePlayerFlagBit in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_802B2E74;
extern s32 D_802B2E78;
extern s32 channelGroupTable;
/* Returns the top bit of a sequence player entry's first word; returns 0 when the player is in state 4 or has no data. */ /* Returns the top bit of a 40-byte-stride player entry's first word, or 0 if the entry's state is 4 or its pointer is null. */ s8 getSequencePlayerFlagBit(s32 playerIndex)
{
  s32 playerState = playerIndex & 0xff;
  s32 entryOffset = (playerState * 5) << 3;
  u32 entryWord;
  u32 entryFlags;
  playerState = *((u8 *) (((s8 *) (&channelGroupTable)) + entryOffset));
  entryWord = 4;
  if (playerState == entryWord)
  {
    goto __shared_return_0;
  }
  entryWord = *((u32 *) (((s8 *) (&D_802B2E78)) + entryOffset));
  if (entryWord == 0)
  {
    __shared_return_0:
    return 0;

  }
  if (entryWord + entryWord == 2)
  {
    entryFlags = *((u32 *) (((s8 *) (&D_802B2E74)) + entryOffset));
    return entryFlags >> 31;
  }
  else
  {
    entryFlags = *((u32 *) (((s8 *) (&D_802B2E74)) + entryOffset));
    return entryFlags >> 31;
  }
}


