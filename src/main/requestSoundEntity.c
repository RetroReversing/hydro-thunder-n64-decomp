#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Finds the sound entity whose key matches entityKey (or creates the request for it). If found,
 * fades out its channels; otherwise applies a mode-specific state change to the entity slot. */
void startChannelFade(u8, u16, u8, u8, s32);
extern unsigned char sSoundEntityPool[];
extern unsigned char D_802961CC[];
extern unsigned char D_80296C65[];
extern unsigned char D_80296C68[];
extern unsigned char D_80296C84[];
extern unsigned char D_80296C92[];
extern unsigned char D_80296C94[];
void requestSoundEntity(s32 soundId, s32 param, s32 entityKey, s32 mode)
{
  s32 temp_a2_2;
  s32 __repair_phase_temp_a2_2;
  s32 __repair_phase_temp_a3;
  s32 originalKey = entityKey;
  s32 entryOff;
  s32 __repair_phase_var_v0;
  s8 flagByte;
  u32 slotIdx;
  u8 chanId;
  void *cursorEnd;
  s32 scanOffset;
  slotIdx = 0;
  temp_a2_2 = entityKey & 0x7FFFFFFF;
  scanOffset = 0;
  do
  {
    if ((D_80296C65[scanOffset] == 0) && ((*((s32 *) (sSoundEntityPool + scanOffset))) == temp_a2_2))
    {
      entityKey = slotIdx | (entityKey & 0x80000000);
      goto found;
    }
    slotIdx++;
    scanOffset += 0xFF8;
  }
  while (slotIdx < 8U);
  entityKey = -1;
  found:
  if (entityKey != (-1))
  {
    u32 firstSound = soundId & 0xFF;
    if (entityKey >= 0)
    {
      unsigned char *cursor;
      slotIdx = (u32)entityKey << 9;
      slotIdx -= entityKey;
      slotIdx <<= 3;
      startChannelFade(firstSound, param & 0xFFFF, *(D_80296C68 + slotIdx), mode & 0xFF, originalKey);
      do
      {
 do { __repair_phase_temp_a2_2 = slotIdx; cursor = D_802961CC + __repair_phase_temp_a2_2; } while (0);
        cursorEnd = (void *) (cursor + 0x40);
      }
      while (0);
      do
      {
        chanId = *cursor;
        if (chanId != (*(D_80296C68 + __repair_phase_temp_a2_2)))
        {
          startChannelFade(soundId & 0xFF, param & 0xFFFF, chanId, 0, 0);
        }
        cursor += 1;
      }
      while (((u32) cursor) < ((u32) cursorEnd));
    }
    else
    {
      entityKey = entityKey & 0x7FFFFFFF;
      __repair_phase_temp_a3 = mode & 0xF;
      switch (__repair_phase_temp_a3)
      {
        case 0:
          *(D_80296C84 + (entityKey * 0xFF8)) = soundId;
          return;

        case 1:
          *((s32 *) (D_80296C94 + (entityKey * 0xFF8))) = 0;
          return;

        case 2:
          entryOff = entityKey * 0xFF8;
          *(D_80296C84 + entryOff) = soundId;
          flagByte = (*(D_80296C92 + entryOff)) | 8;
          *(D_80296C92 + entryOff) = flagByte;
          break;

        case 3:
          __repair_phase_var_v0 = entityKey * 0xFF8;
          *(D_80296C84 + __repair_phase_var_v0) = soundId;
          flagByte = (*(D_80296C92 + __repair_phase_var_v0)) | 0x80;
          *(D_80296C92 + __repair_phase_var_v0) = flagByte;
          break;

      }

    }
  }

}
