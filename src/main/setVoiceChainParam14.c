#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to setVoiceChainParam14Alt in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChainParam14 in TWINE (matched), with its names changed by decompdecomp */
void voiceStoreParam(u8, u8, u8, u8);
s32 soundResolveHandle(void);
extern char gVoicePrevTable[];
extern char gVoicePoolFlags[];
extern char gVoicePoolHandles[];
extern unsigned char gVoiceBankIdA[];
extern unsigned char gVoiceBankIdB[];
/* Walks the voice chain from soundResolveHandle() and stores a 14-bit value on each voice as two 7-bit halves (high then low). Returns 0 if any voice was updated, -1 otherwise. */ /* Walks a chain of linked voices and stores a 14-bit value on each as two 7-bit halves (high then low). Returns 0 if any voice was updated, -1 otherwise. */ s32 setVoiceChainParam14(s32 voiceOffset, s32 value14)
{
  s32 result = -1;
  s32 handle;
  s32 voiceSlot;
  s32 prevOffset;
  handle = soundResolveHandle();
  if (handle != -1)
  {
    while (handle != -1) {
    voiceSlot = handle & 0xff;
    voiceOffset = voiceSlot * 0x1a0;
    if ((*((s32 *) (gVoicePoolHandles + voiceOffset))) != handle)
    {
      return result;
    }
    if ((*((s32 *) (gVoicePoolFlags + voiceOffset))) & 2)
    {
      voiceStoreParam(128, voiceSlot, gVoiceBankIdB[voiceOffset], ((u32)(value14 & 0xffff)) >> 7);
      voiceStoreParam(129, voiceSlot, gVoiceBankIdB[voiceOffset], value14 & 0x7f);
    }
    else
    {
      voiceStoreParam(128, voiceSlot, gVoiceBankIdA[voiceOffset], ((u32)(value14 & 0xffff)) >> 7);
      voiceStoreParam(129, voiceSlot, gVoiceBankIdA[voiceOffset], value14 & 0x7f);
    }
    prevOffset = voiceSlot * 0x1a0;
    handle = *((s32 *) (gVoicePrevTable + prevOffset));
    result = 0;
    }
  }
  return result;
}

