#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 setVoicePan();
s32 setVoiceEffectLevel();
s32 setVoicePitchBend();
s32 setVoiceVolume();
/* Starts a sound voice: converts float volume, pan, effect level and pitch to MIDI-style ranges and applies them to the voice. */
void soundVoiceStart(void *sound, f32 volume, f32 pan, s32 unused, f32 fxLevel, f32 pitch)
{
  s32 voiceHandle;
  u32 level, scaled;
  u8 volumeByte, panByte, fxByte;
  u16 pitchBend;
  voiceHandle = *(s32 *)((char *)sound + 0x34);
  if (*(s32 *)((char *)sound + 8) & 0x100000) {
    level = (u32)(*(f32 *)((char *)sound + 0x40) * volume * 127.0f);
    level &= 0xFF;
    volumeByte = level;
    if (level >= 0x80) goto cap;
  } else {
    scaled = (u32)(volume * 127.0f);
    scaled &= 0xFF;
    if (scaled < 0x80) volumeByte = scaled; else {
cap:
      volumeByte = 0x7F;
    }
  }
  setVoiceVolume(voiceHandle, volumeByte);
  level = (u32)((pan + 1.0f) * 64.0f);
  level &= 0xFF;
  panByte = level;
  if (level >= 0x80) panByte = 0x7F;
  setVoicePan(voiceHandle, panByte);
  level = (u32)((1.0f - fxLevel) * 64.0f);
  level &= 0xFF;
  fxByte = level;
  if (level >= 0x80) fxByte = 0x7F;
  setVoiceEffectLevel(voiceHandle, fxByte);
  scaled = (u32)(pitch * 8192.0f);
  if (scaled >= 0x4000) pitchBend = scaled = 0x3FFF; else pitchBend = scaled;
  setVoicePitchBend(voiceHandle, pitchBend);
}
