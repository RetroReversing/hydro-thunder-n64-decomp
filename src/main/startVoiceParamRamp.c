#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to startVoiceParamRamp in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u8 pad0[0x24];
  s32 f24;
  u8 pad28[8];
  s32 f30;
  u8 pad34[0x50];
  s32 f84;
  s32 f88;
  u8 pad8C[0x28];
  s32 fB4;
} VoiceA804;
typedef struct 
{
  u32 w0;
  u16 h4;
  u8 b6;
  u8 b7;
} NoteA804;
void func_80241A28(s32 *, NoteA804 *);
void scaleDurationByTimeScale(s32 *, VoiceA804 *);
s32 func_80241A98(s32);
u8 *lookupSortedValue(s32);
/* Starts a linear ramp of a voice parameter from startValue to a target computed from the note (optionally mapped through a 127-entry curve), with a per-tick step over the note's duration. */ /* Starts a linear ramp of a voice parameter from startValue to a target computed from the note (optionally mapped through a 127-entry curve), with a per-tick step over the note's duration. */ s32 startVoiceParamRamp(VoiceA804 *voice, NoteA804 *note, s32 startValue)
{
  s32 ticks;
  u32 scaledTarget;
  u32 target;
  u8 *curve;
  u32 index;
  u32 frac;
  u16 curveId;
  u8 *curvePoint;
  u32 noteWord0;
  s32 unused[4];
  voice->fB4 = note->h4;
  if (((*((u32 *) (&note->h4))) >> 8) & 1)
  {
    func_80241A28(&voice->fB4, note);
  }
  else
  {
    scaleDurationByTimeScale(&voice->fB4, voice);
  }
  ticks = func_80241A98(voice->fB4);
  if (ticks == 0)
  {
    ticks = 1;
  }
  {
      u32 __repair_shifted_byte = ((u8 *) note)[1] << 16;
      scaledTarget = ((u32) (voice->f30 * ((u8 *) note)[2])) >> 7;
      scaledTarget += __repair_shifted_byte;
      if (__repair_shifted_byte & 1) noteWord0 = note->w0;
      else noteWord0 = note->w0;
  }
  if (scaledTarget > 0x7F0000)
  {
    scaledTarget = 0x7F0000;
  }
  if (note->h4)
  {
    curveId = (noteWord0 >> 24) | (note->b7 << 8);
    target = scaledTarget;
  }
  else
  {
    curveId = (noteWord0 >> 24) | (note->b7 << 8);
    target = scaledTarget;
  }
  if (curveId != 0)
  {
    curve = lookupSortedValue(curveId);
    if (curve != NULL)
    {
      index = scaledTarget >> 16;
      frac = scaledTarget & 0xFFFF;
      if (index < 0x7F)
      {
        curvePoint = (void *) (index + ((s32) curve));
        {
          u32 curveDelta = (curvePoint[1] - curvePoint[0]) * frac;
          target = (curvePoint[0] << 16) + curveDelta;
        }
      }
      else
      {
        target = curve[index] << 16;
      }
    }
  }
  scaledTarget = target;
  voice->f88 = scaledTarget;
  voice->f30 = startValue;
  voice->f24 |= 0x20000;
  voice->f84 = ((s32) (scaledTarget - startValue)) / ticks;
  return 0;
}



