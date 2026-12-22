#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Fills in a sound entity's position, gain, pitch and levels, then either starts its voice right
 * away (when no entity is passed, using the shared default slot) or links it into the sound slot
 * list. Returns the voice handle, or -1 if the sound system is inactive or no voice was free. */
s32 workerLockAcquire();
s32 workerLockRelease();
s32 computeSourceAttenuation(s32 *, f32 *, f32 *, s32 *, s32 *, f32 *);
s32 soundVoiceStart(s32 *, f32, s32, s32, f32, f32);
s32 allocSoundVoice(u16, s32, s32);
extern u8 gAudioSeqEnabled;
extern s32 D_8029DC80;
extern s32 *soundSlotList;
typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} V3_93FE8;
inline static u16 inline_fn(u16 arg0)
{
  return arg0;
}

s32 playSoundEntity(s32 *ent, void *pos, void *vel, f32 gain, f32 pitch, s32 info, u16 bankId, u16 sndKey, u8 panLevel, u8 fxLevel)
{
  f32 attenVol;
  f32 attenPan;
  s32 attenA;
  s32 attenB;
  f32 attenPitch;
  s32 *var_s0;
  s32 voiceHandle;
  s32 key;
  s32 *head;
  s32 flags;
  if (gAudioSeqEnabled)
  {
    key = sndKey;
    key = inline_fn((u16) key);
    workerLockAcquire();
    var_s0 = ent;
    if (var_s0 == NULL)
    {
      var_s0 = &D_8029DC80;
    }
    *((s32 *) (((char *) var_s0) + 8)) = info;
    *((V3_93FE8 *) (((char *) var_s0) + 0xC)) = *((V3_93FE8 *) pos);
    *((V3_93FE8 *) (((char *) var_s0) + 0x18)) = *((V3_93FE8 *) vel);
    *((f32 *) (((char *) var_s0) + 0x24)) = gain;
    *((u16 *) (((char *) var_s0) + 0x3C)) = bankId;
    *((f32 *) (((char *) var_s0) + 0x30)) = pitch;
    *((s32 *) (((char *) var_s0) + 0x38)) = key;
    *((f32 *) (((char *) var_s0) + 0x28)) = ((f32) panLevel) * 0.007874016f;
    *((f32 *) (((char *) var_s0) + 0x2C)) = ((f32) fxLevel) * 0.007874016f;
    if (ent == NULL)
    {
      computeSourceAttenuation(var_s0, &attenVol, &attenPan, &attenA, &attenB, &attenPitch);
      if (attenVol != 0.0f)
      {
        voiceHandle = allocSoundVoice(*((u16 *) (((char *) var_s0) + 0x3C)), 0x7F, 0x40);
        *((s32 *) (((char *) var_s0) + 0x34)) = voiceHandle;
        if (voiceHandle != (-1))
        {
          soundVoiceStart(var_s0, attenVol, attenA, attenB, attenPitch, attenPan);
          workerLockRelease();
          return *((s32 *) (((char *) var_s0) + 0x34));
        }
      }
    }
    else
    {
      head = soundSlotList;
      *((s32 *) (((char *) var_s0) + 0)) = (s32) head;
      if (head != NULL)
      {
        *((s32 **) (((char *) head) + 4)) = var_s0;
      }
      flags = *((s32 *) (((char *) var_s0) + 8));
      *((s32 *) (((char *) var_s0) + 0x34)) = -1;
      *((s32 *) (((char *) var_s0) + 4)) = 0;
      soundSlotList = var_s0;
      *((s16 *) (((char *) var_s0) + 0x3E)) = 0;
      *((s32 *) (((char *) var_s0) + 8)) = flags | 0x30000;
    }
    workerLockRelease();
  }
  return -1;
}
