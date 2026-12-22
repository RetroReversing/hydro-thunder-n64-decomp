#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updateVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 releaseSoundEntity(s32);
s32 audioVoiceIsActive(s32);
s32 resetAudioVoice(s32);
s32 clearAudioVoiceStatus(s32);
s32 voiceSetPitch(s32, s32);
s32 setVoiceGains(s32, s32, s32, s32, s32);
s32 func_802394E8();
s32 pitchUpOneSemitone(u32);
s32 computePitchStep(s32, s32);
s32 setSoundEntityValues(s32, s32, s32);
s16 getSineS16(s32);
s32 setClipBankByte(u8, u8, s32);
s32 getVoiceModulationSlot0(s32 *);
s32 getVoiceModulationWord(s32 *);
s32 getVoiceModulationSlot1(s32 *);
s32 getVoiceModulationWordAlt(s32 *);
s32 getVoiceModulationSlot2(s32 *);
s32 getVoiceModulationWordAlt2(s32 *);
s32 getVoiceModulationWordAlt3(s32 *);
s32 getVoiceModulationSlot3(s32 *);
s32 getVoiceModulationWordAlt4(s32 *);
s32 audioVoiceTick(s32 *);
s32 sndStopEntity(s32);
extern s32 sChannelVolume;
extern u8 D_802B2750;
extern s32 D_802B2E6C;
extern s32 D_802B2E70;
extern s32 D_802B2E74;
extern s32 D_802B2E78;
extern s32 D_802B2E7C;
extern s32 D_802B2E81;
extern s32 D_802B2E84;
extern s32 D_802B2E88;
extern s32 D_802B2E8C;
extern s32 D_802B2E90;
extern s32 sAudioClockTicks;
extern u8 audioRingVoiceCount;
extern s32 sVoiceTable;
/* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ /* Per-tick update of all audio voices: advances LFOs and envelopes, computes pitch, volume and pan gains, then steps the global fade slots. */ void updateAudioVoices(s32 arg0)
{
  u8 *var_a0;
  u8 *var_s0;
  u8 *voiceRec;
  s32 temp_a0;
  s32 temp_a0_3;
  s32 temp_a1;
  s32 temp_a1_2;
  s32 temp_s2;
  s32 temp_s2_2;
  s32 temp_s3;
  s32 temp_v0_4;
  s32 temp_v0_6;
  s32 temp_v0_7;
  s32 tsh0;
  s32 temp_v0_8;
  s32 temp_v1_10;
  s32 tsh;
  s32 temp_v1_11;
  s32 temp_v1_13;
  s32 temp_v1_14;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_6;
  s32 temp_v1_8;
  s32 temp_v1_9;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 var_a3;
  s32 var_s0_4;
  s32 fadeByteOffset;
  s32 var_s2;
  s32 var_s3;
  s32 voiceIndex;
  s32 var_v1_2;
  s32 var_v1_3;
  u32 var_v1;
  u32 temp_a0_4;
  u32 temp_a1_3;
  u32 temp_s0;
  u32 var_s0_2;
  u32 temp_v0;
  u32 temp_v0_2;
  u32 temp_v0_5;
  u32 temp_v1;
  u32 temp_v1_2;
  u32 temp_v1_7;
  u32 var_a2;
  u32 var_s2_3;
  u8 temp_a0_2;
  u8 temp_a0_5;
  u8 temp_s4;
  u8 temp_v0_3;
  s32 temp_v1_12;
  u8 var_v0_2;
  void *lfoSlot;
  u8 *voiceFields;
  s32 voiceCount;
  s32 pad[2];
  voiceRec = (u8 *) (&sVoiceTable);
  voiceIndex = 0;
  voiceCount = audioRingVoiceCount;
  if (voiceCount > 0)
  {
    do
    {
      voiceFields = voiceRec + 0xC2;
      if ((*((s32 *) voiceRec)) != 0)
      {
        audioVoiceTick((s32 *) voiceRec);
        goto block_5;
      }
      if (audioVoiceIsActive(voiceIndex) & 0xFF)
      {
        block_5:
        if ((*((u8 *) (((char *) voiceFields) + (-5)))) == 0)
        {
          var_s2 = 0;
          do
          {
            if ((*((u32 *) (((char *) ((char *) (voiceRec) + var_s2 * 0xC)) + 0x16C))) != 0)
            {
              temp_v1 = (*((u32 *) (((char *) ((char *) (voiceRec) + var_s2 * 0xC)) + 0x168))) + sAudioClockTicks;
              *((u32 *) (((char *) ((char *) (voiceRec) + var_s2 * 0xC)) + 0x168)) = temp_v1;
              *((s16 *) (((char *) ((char *) (voiceRec) + var_s2 * 0xC)) + 0x170)) = getSineS16((((u32) ((temp_v1 % (*((u32 *) (((char *) ((char *) (voiceRec) + var_s2 * 0xC)) + 0x16C)))) * 0x10)) / ((u32) ((*((u32 *) (((char *) ((char *) (voiceRec) + var_s2 * 0xC)) + 0x16C))) >> 8))) & 0xFFFF);
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x4000)
          {
            temp_v0_2 = *((u32 *) (((char *) voiceFields) + (-0x52)));
            temp_v1_2 = (*((u32 *) (((char *) voiceFields) + (-0x56)))) + sAudioClockTicks;
            *((u32 *) (((char *) voiceFields) + (-0x56))) = temp_v1_2;
            *((s32 *) (((char *) voiceFields) + (-0x4E))) = (s32) getSineS16((((u32) ((temp_v1_2 % temp_v0_2) * 0x10)) / ((u32) (temp_v0_2 >> 8))) & 0xFFFF);
          }
          var_s2 = 0;
          do
          {
            lfoSlot = voiceRec + var_s2;
            if ((*((u8 *) (((char *) lfoSlot) + 0x48))) != 0)
            {
              temp_v0_3 = (*((u8 *) (((char *) lfoSlot) + 0xB0))) - 1;
              *((u8 *) (((char *) lfoSlot) + 0xB0)) = temp_v0_3;
              if (!(temp_v0_3 & 0xFF))
              {
                *((u8 *) (((char *) lfoSlot) + 0xB0)) = (u8) (*((u8 *) (((char *) lfoSlot) + 0x48)));
                *((s32 *) (((char *) ((char *) (voiceRec) + var_s2 * 4)) + 0x40)) = 0;
              }
              else
              {
                *((s32 *) (((char *) ((char *) (voiceRec) + var_s2 * 4)) + 0x40)) = (s32) ((*((s32 *) (((char *) ((char *) (voiceRec) + var_s2 * 4)) + 0x40))) + (*((s32 *) (((char *) ((char *) (voiceRec) + var_s2 * 4)) + 0x7C))));
              }
            }
            var_s2 += 1;
          }
          while (var_s2 < 2);
          if (((*((u8 *) (((char *) voiceFields) + (-0x78)))) != 0xFF) && (((u32) (getVoiceModulationWordAlt3((s32 *) voiceRec) & 0xFFFF)) >= 0x1F81U))
          {
            *((s32 *) (((char *) voiceFields) + (-0x9E))) = (*((s32 *) (((char *) voiceFields) + (-0x9E)))) | 0x40000000;
          }
          else
          {
            *((s32 *) (((char *) voiceFields) + (-0x9E))) = (*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0xBFFFFFFF;
          }
          if (!((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x1000))
          {
            if ((*((u8 *) (((char *) voiceFields) + (-0x78)))) != 0xFF)
            {
              if (((u32) (getVoiceModulationSlot3((s32 *) voiceRec) & 0xFFFF)) < 0x1F81U)
              {
                *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & (~0x800));
                setClipBankByte(*((u8 *) (((char *) voiceFields) + (-0x78))), *((u8 *) (((char *) voiceFields) + (-0x77))), 0);
              }
              else
              {
                temp_a0 = *((s32 *) (((char *) voiceFields) + (-0x9E)));
                if (!(temp_a0 & 0x800))
                {
                  if (!(temp_a0 & 0x80000))
                  {
                    if (((*((u8 *) (((char *) voiceFields) + (-0x2A)))) == 1) && (!(temp_a0 & 0x2000)))
                    {
                      *((s32 *) (((char *) voiceFields) + (-0x36))) = 0;
                    }
                    else
                    {
                      *((s32 *) (((char *) voiceFields) + (-0x36))) = (s32) (*((s32 *) (((char *) voiceFields) + (-0x32))));
                    }
                    *((u32 *) (((char *) voiceFields) + (-0x2E))) = (u32) ((*((u8 *) (((char *) voiceFields) + (-1)))) << 0x10);
                  }
                  temp_a0_2 = *((u8 *) (((char *) voiceFields) + (-0x78)));
                  if (temp_a0_2 != 0xFF)
                  {
                    setClipBankByte(temp_a0_2, *((u8 *) (((char *) voiceFields) + (-0x77))), 1);
                  }
                }
                *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) | 0x800);
              }
            }
            *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) | 0x2000);
          }
          temp_v1_4 = *((s32 *) (((char *) voiceFields) + (-0x9E)));
          if (temp_v1_4 & 0x20)
          {
            *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((temp_v1_4 & (~0x20)) | 0x10);
            resetAudioVoice(voiceIndex);
          }
          if ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x80)
          {
            if (!((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x40000000))
            {
              *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & (~0x90));
              clearAudioVoiceStatus(voiceIndex);
            }
          }
          temp_a0_3 = *((s32 *) (((char *) voiceFields) + (-0x9A)));
          if (temp_a0_3 != 0)
          {
            temp_v0_4 = temp_a0_3 - ((*((u16 *) (((char *) voiceFields) + (-0x96)))) * sAudioClockTicks);
            *((s32 *) (((char *) voiceFields) + (-0x9A))) = temp_v0_4;
            if (temp_v0_4 < 0)
            {
              *((s32 *) (((char *) voiceFields) + (-0x9A))) = 0;
            }
          }
          if ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x10000)
          {
            temp_v1_5 = (*((s32 *) (((char *) voiceFields) + (-0x16)))) - ((((u32) (*((u32 *) (((char *) voiceFields) + (-0x1A))))) >> 8) * (*((s32 *) (((char *) voiceFields) + (-0x86)))));
            *((s32 *) (((char *) voiceFields) + (-0x8A))) = temp_v1_5;
            if (temp_v1_5 >= 0)
            {
              do
              {
                var_a0_2 = 0x7F0000;
              }
              while (0);
              if (((u32) temp_v1_5) <= 0x7F0000U)
              {
                var_a0_2 = temp_v1_5;
              }
            }
            else
            {
              var_a0_2 = 0;
            }
            temp_v0_5 = (*((u32 *) (((char *) voiceFields) + (-0x1A)))) - sAudioClockTicks;
            *((s32 *) (((char *) voiceFields) + (-0x8A))) = var_a0_2;
            *((u32 *) (((char *) voiceFields) + (-0x1A))) = temp_v0_5;
            if (temp_v0_5 == 0)
            {
              *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0xFFFEFFFF);
              *((s32 *) (((char *) voiceFields) + (-0x8A))) = (s32) (*((s32 *) (((char *) voiceFields) + (-0x16))));
            }
          }
          temp_a1 = (*((u16 *) (((char *) voiceFields) + (-0x72)))) << 0x10;
          var_s0_2 = temp_a1 + (((*((s8 *) (((char *) voiceFields) + (-2)))) << 0x10) / 100);
          if ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x40010)
          {
            if ((*((u8 *) (((char *) voiceFields) + (-0x78)))) != 0xFF)
            {
              var_v1 = getVoiceModulationWordAlt((s32 *) voiceRec) & 0xFFFF;
              *((u16 *) (((char *) voiceFields) + (-0xA))) = var_v1;
              goto block_56;
            }
          }
          else
          {
            var_v1 = *((u16 *) (((char *) voiceFields) + (-0xA)));
            block_56:
            if (var_v1 != 0x2000)
            {
              temp_v1_6 = var_v1 - 0x2000;
              if (temp_v1_6 < 0)
              {
                var_v0_2 = *((u8 *) (((char *) voiceFields) + (-0x58)));
              }
              else
              {
                var_v0_2 = *((u8 *) (((char *) voiceFields) + (-0x57)));
              }
              var_s0_2 += (var_v0_2 * temp_v1_6) * 8;
            }
          }
          temp_a1_2 = *((s32 *) (((char *) voiceFields) + (-0x9E)));
          if (temp_a1_2 & 0x4000)
          {
            temp_s2 = ((*((u8 *) (((char *) voiceFields) + (-0x4A)))) << 8) + (((*((u8 *) (((char *) voiceFields) + (-0x49)))) << 8) / 100);
            if ((temp_a1_2 & 0x8000) && ((*((u8 *) (((char *) voiceFields) + (-0x78)))) != 0xFF))
            {
              var_v1_2 = ((s32) ((*((s32 *) (((char *) voiceFields) + (-0x4E)))) * (((u32) (getVoiceModulationWordAlt2((s32 *) voiceRec) & 0xFFFF)) >> 7))) >> 7;
            }
            else
            {
              var_v1_2 = *((s32 *) (((char *) voiceFields) + (-0x4E)));
            }
            var_s0_2 += ((s32) (temp_s2 * var_v1_2)) >> 4;
          }
          var_a2 = var_s0_2;
          if ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x800)
          {
            temp_a0_4 = ((u32) ((*((s32 *) (((char *) voiceFields) + (-0x32)))) - (*((s32 *) (((char *) voiceFields) + (-0x36)))))) >> 8;
            if (((s32) temp_a0_4) > 0)
            {
              temp_a1_3 = *((u32 *) (((char *) voiceFields) + (-0x2E)));
              temp_v1_7 = temp_a1_3 + (((s32) (sAudioClockTicks * (((s32) (var_s0_2 - temp_a1_3)) >> 8))) / ((s32) temp_a0_4));
              *((u32 *) (((char *) voiceFields) + (-0x2E))) = temp_v1_7;
              if (((temp_a1_3 < var_s0_2) && ((*((u32 *) (((char *) voiceFields) + (-0x2E)))) < var_s0_2)) || ((var_s0_2 < temp_a1_3) && (var_s0_2 < (*((u32 *) (((char *) voiceFields) + (-0x2E)))))))
              {
                var_a2 = *((u32 *) (((char *) voiceFields) + (-0x2E)));
                *((s32 *) (((char *) voiceFields) + (-0x36))) = (*((s32 *) (((char *) voiceFields) + (-0x36)))) + sAudioClockTicks;
              }
              else
              {
                *((s32 *) (((char *) voiceFields) + (-0x36))) = *((s32 *) (((char *) voiceFields) + (-0x32)));
              }
            }
          }
          var_s0_2 = var_a2;
          var_s2_3 = computePitchStep((var_s0_2 >> 0x10) & 0xFF, *((s32 *) (((char *) voiceFields) + (-0x66)))) << 0x10;
          temp_s3 = var_s0_2 & 0xFFFF;
          if (temp_s3 != 0)
          {
            temp_s0 = var_s2_3 >> 0x10;
            var_s2_3 += ((pitchUpOneSemitone(temp_s0) & 0xFFFF) - temp_s0) * temp_s3;
          }
          var_s0_2 = var_s2_3 + ((*((s32 *) (((char *) voiceFields) + (-0x82)))) + (*((s32 *) (((char *) voiceFields) + (-0x7E)))));
          if ((*((u8 *) (((char *) voiceFields) + (-0x78)))) != 0xFF)
          {
            var_s0_2 = ((u32) ((var_s0_2 >> 0x10) * (getVoiceModulationSlot2((s32 *) voiceRec) & 0xFFFF))) >> 0xD;
          }
          else
          {
            var_s0_2 = var_s0_2 >> 0x10;
          }
          voiceSetPitch(voiceIndex, var_s0_2 & 0xFFFF);
          if ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0x20000)
          {
            temp_v1_8 = (*((s32 *) (((char *) voiceFields) + (-0x3A)))) - ((((u32) (*((u32 *) (((char *) voiceFields) + (-0xE))))) >> 8) * (*((s32 *) (((char *) voiceFields) + (-0x3E)))));
            *((s32 *) (((char *) voiceFields) + (-0x92))) = temp_v1_8;
            if (temp_v1_8 >= 0)
            {
              do
              {
                var_a0_3 = 0x7F0000;
              }
              while (0);
              if (((u32) temp_v1_8) <= 0x7F0000U)
              {
                var_a0_3 = temp_v1_8;
              }
            }
            else
            {
              var_a0_3 = 0;
            }
            temp_v0_6 = (*((u32 *) (((char *) voiceFields) + (-0xE)))) - sAudioClockTicks;
            *((s32 *) (((char *) voiceFields) + (-0x92))) = var_a0_3;
            *((u32 *) (((char *) voiceFields) + (-0xE))) = (u32) temp_v0_6;
            if (temp_v0_6 <= 0)
            {
              *((s32 *) (((char *) voiceFields) + (-0x9E))) = (s32) ((*((s32 *) (((char *) voiceFields) + (-0x9E)))) & 0xFFFDFFFF);
              *((s32 *) (((char *) voiceFields) + (-0x92))) = (s32) (*((s32 *) (((char *) voiceFields) + (-0x3A))));
            }
          }
          temp_v1_9 = (*((u8 *) (((char *) voiceFields) + (-4)))) * 0x28;
          var_s0_4 = *((s32 *) (((char *) voiceFields) + (-0x92)));
          var_s0_4 = (var_s0_4 >> 7) * (*((s16 *) (((char *) (&D_802B2E84)) + temp_v1_9)));
          var_s0_4 = (var_s0_4 >> 7) * (*((s16 *) (((char *) (&D_802B2E6C)) + temp_v1_9)));
          var_s2 = *((s32 *) (((char *) voiceFields) + (-0x8A)));
          temp_s4 = *((u8 *) (((char *) voiceFields) + (-0x78)));
          tsh0 = var_s0_4 >> 7;
          var_a0_4 = 0x348;
          if ((*((u8 *) (((char *) voiceFields) + (-0x76)))) != 0)
          {
            var_a0_4 = 0x370;
          }
          temp_a0_5 = *((u8 *) (((char *) voiceFields) + (-0x93)));
          var_s0_4 = tsh0 * (*((s16 *) (((char *) (&D_802B2E6C)) + var_a0_4)));
          if (temp_a0_5 != 0xFF)
          {
            var_s0_4 = (var_s0_4 >> 7) * (*((u8 *) (((char *) (&sChannelVolume)) + temp_a0_5)));
          }
          if (D_802B2750 == 0)
          {
            if (temp_s4 != 0xFF)
            {
              var_s0_4 = (var_s0_4 >> 7) * (((u32) (getVoiceModulationSlot0((s32 *) voiceRec) & 0xFFFF)) >> 7);
              if (var_s2 != 0x800000)
              {
                var_s2 = var_s2 + (((((u32) (getVoiceModulationWord((s32 *) voiceRec) & 0xFFFF)) >> 7) - 0x40) << 0x10);
                if (var_s2 >= 0)
                {
                  do
                  {
                    var_v1_3 = 0x7F0000;
                  }
                  while (0);
                  if (var_s2 <= 0x7F0000)
                  {
                    var_v1_3 = var_s2;
                  }
                }
                else
                {
                  var_v1_3 = 0;
                }
                var_s2 = var_v1_3;
              }
              var_s3 = (getVoiceModulationSlot1((s32 *) voiceRec) & 0xFFFF) << 9;
              if (var_s3 > 0x7F0000)
              {
                var_s3 = 0x7F0000;
              }
            }
            else
            {
              var_s3 = 0;
            }
          }
          else
          {
            if (temp_s4 != 0xFF)
            {
              var_s0_4 = (var_s0_4 >> 7) * (((u32) (getVoiceModulationSlot0((s32 *) voiceRec) & 0xFFFF)) >> 7);
            }
            var_s2 = 0x400000;
            var_s3 = 0;
          }
          if (temp_s4 != 0xFF)
          {
            var_a3 = ((s32) ((((u32) (getVoiceModulationWordAlt4((s32 *) voiceRec) & 0xFFFF)) >> 7) * var_s0_4)) >> 7;
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
            var_a3 = (var_a3 >> 7) * (*((u8 *) (((char *) voiceFields) + (-0x29))));
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
            var_a3 = var_a3 + ((*((u8 *) (((char *) voiceFields) + (-0x28)))) << 0x10);
            if (var_a3 > 0x7F0000)
            {
              var_a3 = 0x7F0000;
            }
          }
          else
          {
            var_a3 = 0;
          }
          *((s16 *) (((char *) voiceFields) + 0)) = (s16) (var_s0_4 >> 8);
          setVoiceGains(voiceIndex, var_s0_4, var_s2, var_s3, var_a3);
        }

      }
      voiceIndex += 1;
      voiceRec += 0x1A0;
    }
    while (voiceIndex < ((s32) audioRingVoiceCount));
    voiceIndex = 0;
  }
  voiceIndex = 0;
  fadeByteOffset = 0;
  do
  {
    temp_v1_10 = *((s32 *) (((char *) (&D_802B2E78)) + fadeByteOffset));
    if (temp_v1_10 != 0)
    {
      do
      {
        tsh = temp_v1_10 >> 8;
      }
      while (0);
      temp_v0_7 = (*((s32 *) (((char *) (&D_802B2E70)) + fadeByteOffset))) - (tsh * (*((s32 *) (((char *) (&D_802B2E74)) + fadeByteOffset))));
      *((s32 *) (((char *) (&D_802B2E6C)) + fadeByteOffset)) = temp_v0_7;
      if (temp_v0_7 < 0)
      {
        *((s32 *) (((char *) (&D_802B2E6C)) + fadeByteOffset)) = 0;
      }
      temp_v1_11 = (*((s32 *) (((char *) (&D_802B2E78)) + fadeByteOffset))) - sAudioClockTicks;
      *((s32 *) (((char *) (&D_802B2E78)) + fadeByteOffset)) = temp_v1_11;
      if (temp_v1_11 <= 0)
      {
        temp_v0_7 = *((s32 *) (((char *) (&D_802B2E70)) + fadeByteOffset));
        temp_v1_12 = *((u8 *) (((char *) (&D_802B2E81)) + fadeByteOffset));
        *((s32 *) (((char *) (&D_802B2E78)) + fadeByteOffset)) = 0;
        *((s32 *) (((char *) (&D_802B2E6C)) + fadeByteOffset)) = temp_v0_7;
        switch (temp_v1_12)
        {
          case 1:
            sndStopEntity(*((s32 *) (((char *) (&D_802B2E7C)) + fadeByteOffset)));
            break;

          case 2:
            releaseSoundEntity(*((s32 *) (((char *) (&D_802B2E7C)) + fadeByteOffset)));
            break;

          case 3:
            setSoundEntityValues(*((s32 *) (((char *) (&D_802B2E7C)) + fadeByteOffset)), 0, 0);
            break;

        }

      }
    }
    temp_v1_13 = *((s32 *) (((char *) (&D_802B2E90)) + fadeByteOffset));
    if (temp_v1_13 != 0)
    {
      temp_v0_8 = (*((s32 *) (((char *) (&D_802B2E88)) + fadeByteOffset))) - ((temp_v1_13 >> 8) * (*((s32 *) (((char *) (&D_802B2E8C)) + fadeByteOffset))));
      *((s32 *) (((char *) (&D_802B2E84)) + fadeByteOffset)) = temp_v0_8;
      if (temp_v0_8 < 0)
      {
        *((s32 *) (((char *) (&D_802B2E84)) + fadeByteOffset)) = 0;
      }
      temp_v1_14 = (*((s32 *) (((char *) (&D_802B2E90)) + fadeByteOffset))) - sAudioClockTicks;
      *((s32 *) (((char *) (&D_802B2E90)) + fadeByteOffset)) = temp_v1_14;
      if (temp_v1_14 <= 0)
      {
        *((s32 *) (((char *) (&D_802B2E90)) + fadeByteOffset)) = 0;
        *((s32 *) (((char *) (&D_802B2E84)) + fadeByteOffset)) = *((s32 *) (((char *) (&D_802B2E88)) + fadeByteOffset));
      }
    }
    voiceIndex += 1;
    fadeByteOffset = voiceIndex * 0x28;
  }
  while (voiceIndex < 0x20);
  func_802394E8();
}


