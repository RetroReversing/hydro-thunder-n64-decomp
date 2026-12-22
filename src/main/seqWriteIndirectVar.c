#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 storeMidiControllerValue(s32, u8, u8, s32);
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 & arg1;
}

/* Maps a sequencer variable id to its MIDI controller code and, for ids outside 0xA0-0xA1, stores the clamped value (0..0x3FFF) to the channel's controller slot. */
void seqWriteIndirectVar(void *chan, s32 varId, s32 value)
{
  s16 clamped;
  s32 temp_v0;
  s32 temp_v1;
  s32 mappedId;
  u8 ctrlNum;
  {
    s32 original = value;
    s32 narrowed;
    if (mappedId)
    {
      value = (s32) (((u32) value) << 16);
      narrowed = value >> 16;
    }
    else
    {
      value = (s32) (((u32) value) << 16);
      narrowed = value >> 16;
    }
    if (narrowed >= 0)
    {
      value = original;
      if (narrowed >= 0x4000)
      {
        value = 0x3FFF;
      }
    }
    else
    {
      value = 0;
    }
    clamped = value;
  }
  temp_v0 = inline_fn(varId, 0xFF);
  mappedId = varId;
  switch (temp_v0)
  {
    case 0x80:
      mappedId = 0x80;
      break;

    case 0x81:
      mappedId = 0x82;
      break;

    case 0x82:
      mappedId = 0xA0;
      break;

    case 0x83:
      mappedId = 0xA1;
      break;

    case 0x84:
      mappedId = 0x83;
      break;

    case 0x85:
      mappedId = 0x84;
      break;

  }

  if ((inline_fn((int) mappedId, 0xFF) >= 0xA2) || ((temp_v1 = mappedId & 0xFF) < 0xA0))
  {
    ctrlNum = *((u8 *) (((char *) chan) + 0x4A));
    if (ctrlNum != 0xFF)
    {
      storeMidiControllerValue(varId & 0xFF, ctrlNum, *((u8 *) (((char *) chan) + 0x4B)), inline_fn(clamped, 0xFFFF));
    }
  }
}
