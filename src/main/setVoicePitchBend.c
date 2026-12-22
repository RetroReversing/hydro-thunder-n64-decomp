#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to setVoiceChainParam14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void voiceStoreParam(u8, u8, u8, u8);
s32 soundResolveHandle(void);
extern char gVoicePrevTable[];
extern char gVoicePoolFlags[];
extern char gVoicePoolHandles[];
extern unsigned char gVoiceBankIdA[];
extern unsigned char gVoiceBankIdB[];
/* Writes a 14-bit pitch bend value as high and low 7-bit parameters to every voice in a handle chain; returns -1 if the handle is stale or missing. */ /* Writes a 14-bit value as high/low 7-bit parameters to every voice in a handle chain; returns -1 if the handle is stale or missing. */ s32 setVoicePitchBend(s32 arg0, s32 value)
{
  s32 status = -1;
  s32 voiceHandle;
  s32 voiceIndex;
  s32 voiceOffset;
  voiceHandle = soundResolveHandle();
  if (voiceHandle != -1)
  {
    while (voiceHandle != -1) {
    voiceIndex = voiceHandle & 0xff;
    arg0 = voiceIndex * 0x1a0;
    if ((*((s32 *) (gVoicePoolHandles + arg0))) != voiceHandle)
    {
      return status;
    }
    if ((*((s32 *) (gVoicePoolFlags + arg0))) & 2)
    {
      voiceStoreParam(0x84, voiceIndex, gVoiceBankIdB[arg0], ((u32)(value & 0xffff)) >> 7);
      voiceStoreParam(0x85, voiceIndex, gVoiceBankIdB[arg0], value & 0x7f);
    }
    else
    {
      voiceStoreParam(0x84, voiceIndex, gVoiceBankIdA[arg0], ((u32)(value & 0xffff)) >> 7);
      voiceStoreParam(0x85, voiceIndex, gVoiceBankIdA[arg0], value & 0x7f);
    }
    voiceOffset = voiceIndex * 0x1a0;
    voiceHandle = *((s32 *) (gVoicePrevTable + voiceOffset));
    status = 0;
    }
  }
  return status;
}

