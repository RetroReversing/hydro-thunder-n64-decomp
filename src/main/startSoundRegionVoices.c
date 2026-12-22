#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to startSoundRegionVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 retargetMatchingVoices(s32, s32, s32);
s32 lookupClipByte(s32, s32);
void *findSceneGroupByKey(u32, u16 *);
s32 allocVoice(void *);
s32 allocAndStartVoice(u32, u16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 gVoiceChannelTable[];
extern u8 gVoicePrevTable[];
extern u8 sVoiceTable[];
/* Starts a voice for each region of a sound whose key range contains the note, chaining the started voices together; returns the first voice handle or -1. */ /* Starts a voice for each region of a sound whose key range contains the note, chaining the started voices together; returns the first voice handle or -1. */ s32 startSoundRegionVoices(u32 soundId, u16 flags, u8 note, int velocity, u8 volumeOffset, u8 group, u8 subGroup, u16 arg7, u16 arg8, u8 arg9)
{
  u16 regionTotal;
  u8 temp_a3;
  s32 temp_s0;
  s32 neg1;
  s32 neg2;
  s32 temp_s3;
  s32 temp_s4;
  s32 temp_s7;
  s32 temp_v0_2;
  s32 lastVoice;
  s32 regionIndex;
  s32 firstVoice;
  s32 var_t0;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v1;
  s32 var_v1_2;
  u16 temp_v0;
  u32 temp_fp;
  u8 temp_v1_2;
  void *regionTable;
  s32 regionCount;
  s32 voiceParams;
  u8 velocityScale;
  s32 panInRange;
  void *region;
  firstVoice = -1;
  neg1 = -1;
  neg2 = -1;
  regionTable = findSceneGroupByKey(soundId >> 0x10, &regionTotal);
  if ((regionTable != NULL) && ((regionIndex = 0, (s32) (regionCount = regionTotal) > 0)))
  {
    temp_fp = note & 0x7F;
    temp_s3 = group & 0xFF;
    temp_s4 = subGroup & 0xFF;
    temp_s7 = velocity & 0xFF;
    region = regionTable;
    loop_3:
    if ((((*((u16 *) (((char *) region) + 0))) != 0xFFFF) && (temp_fp >= ((u8) (*((u8 *) (((char *) region) + 2)))))) && (((u8) (*((u8 *) (((char *) region) + 3)))) >= temp_fp))
    {
do {
      var_v0_2 = temp_fp + (*((s8 *) (((char *) region) + 4)));
} while (0);
      var_v0_2 = (var_v0_2 < 0x80) ? (var_v0_2 & (((s32) (~var_v0_2)) >> 0x1F)) : 0x7F;
do {
do {
      if (((temp_s3 == 0xFF) || (!(lookupClipByte(temp_s3, temp_s4) & 0xFF))) || ((var_v0 = retargetMatchingVoices(var_v0_2 & 0x7F, temp_s3, temp_s4), var_v0 == neg1)))
      {
        var_v0 = -1;
      }
} while (0);
} while (0);
      if (var_v0 == neg2)
      {
        temp_v1_2 = *((u8 *) (((char *) region) + 8));
        var_t0 = 0x80;
        if (!(temp_v1_2 & 0x80))
        {
          var_t0 = temp_v1_2 - 0x40;
          var_t0 = volumeOffset + var_t0;
          if (var_t0 >= 0)
          {
            var_v1 = 0x7F;
            if (var_t0 < 0x80)
            {
              var_v1 = var_t0;
            }
          }
          else
          {
            var_v1 = 0;
          }
          var_t0 = var_v1;
        }
        velocityScale = (*((u8 *) (((char *) region) + 5)));
do {
        temp_a3 = (temp_s7 * velocityScale)/127;
        temp_s0 = (soundId >> 8) & 0xFF;
        temp_s0 += (*((s16 *) (((char *) region) + 6)));
        panInRange = temp_s0 < 0x100;
} while (0);
        if (panInRange)
        {
          var_v1_2 = temp_s0 & (((s32) (~temp_s0)) >> 0x1F);
        }
        else
        {
          var_v1_2 = 0xFF;
        }
        temp_v0 = *((u16 *) (((char *) region) + 0));
        voiceParams = soundId & 0xFF;
        voiceParams |= var_v1_2 << 8;
        voiceParams |= temp_v0 << 0x10;
        if (!(temp_v0 & 0xC000))
        {
          if (firstVoice == neg1)
          {
            lastVoice = allocAndStartVoice(voiceParams, flags, (var_v0_2 | (note & 0x80)) & 0xFF, temp_a3, var_t0 & 0xFF, temp_s3, temp_s4, (s32) arg7, (s32) arg8, 0, (s32) arg9);
do {
            if (lastVoice != firstVoice)
            {
              firstVoice = allocVoice(((lastVoice & 0xFF) * 0x1A0) + sVoiceTable);
            }
} while (0);
          }
          else
          {
do {
            temp_v0_2 = allocAndStartVoice(voiceParams, flags, (var_v0_2 | (note & 0x80)) & 0xFF, temp_a3, var_t0 & 0xFF, temp_s3, temp_s4, (s32) arg7, (s32) arg8, 0, (s32) arg9);
} while (0);
do {
            if (temp_v0_2 != neg1)
            {
do {
              *((s32 *) (gVoicePrevTable + ((lastVoice & 0xFF) * 0x1A0))) = temp_v0_2;
              *((s32 *) (gVoicePrevTable + 4 + ((temp_v0_2 & 0xFF) * 0x1A0))) = lastVoice;
              lastVoice = temp_v0_2;
} while (0);
            }
} while (0);
          }
        }
        goto block_29;
      }
    }
    else
    {
      block_29:
do {
do {
      regionIndex += 1;

      region += 0xC;
      if (regionIndex >= ((s32) regionTotal))
      {
        goto block_30;
      }
      goto loop_3;
} while (0);
} while (0);
    }

  }
  else
  {
    block_30:
do {
    var_v0 = firstVoice;
} while (0);

  }
  return var_v0;
}



