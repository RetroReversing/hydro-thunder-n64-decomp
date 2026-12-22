#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void audioInitVoices(u16, u32);
void audioSetupRateBuffer(u16, u32, u8);
extern const char D_802731F0[];
extern f64 D_80273208;
extern s32 audioSeqCounter;
extern s32 audioSeqInterval;
extern s32 audioWorkerBlock;
extern s32 audioSpareBlock;
extern s32 D_8029441C;
extern u16 audioMixIndex;
extern s32 (*D_802A5FE8)(s32 *);
extern s32 sPendingSamples;
extern s32 sAudioWorkBuffer;
extern s8 D_802B217C;
extern volatile char D_802B217D;
extern u8 D_802B227E[];
extern s32 audioPreFrameHook;
extern s32 audioPreMixHook;
extern s32 updateAudioFrame;
extern s32 (*audioAllocFn)(s32, s32, s32);
extern s8 audioFillPending;
inline static u32 *inline_fn(u32 *arg0)
{
  return arg0;
}

/* Initializes the audio mixer: voices, rate buffer, optional stream buffer, frame timing and the mixer version string copy. */
void initAudioMixer(u32 *sampleRatePtr, s32 maxVoices, s32 streamBufferMs, s32 rateBufferMode)
{
  f32 frameScale;
  f64 sampleRateF;
  s32 streamSamples;
  s32 temp_s0;
  s32 temp_v0;
  s32 __repair_temp_v0_1;
  s32 var_a1;
  s32 i;
  u32 rate;
  s32 firstChar;
  s32 audioRingVoiceCount;
  s32 var_v0;
  s32 framesPerTick;
  audioRingVoiceCount = maxVoices;
  if (((u32) (audioRingVoiceCount & 0xFFFF)) >= 0x21U)
  {
    audioRingVoiceCount = 0x20;
  }
  audioFillPending = 0;
  temp_s0 = audioRingVoiceCount & 0xFFFF;
  audioInitVoices(temp_s0, *inline_fn(sampleRatePtr));
  var_a1 = (u16) temp_s0;
  audioSetupRateBuffer(var_a1, *sampleRatePtr, rateBufferMode & 0xFF);
  temp_v0 = *sampleRatePtr;
  streamSamples = streamBufferMs & 0xFFFF;
  if (streamSamples != 0)
  {
    {s32 n; u32 s; u32 p; 
    streamSamples = ((u32) temp_v0 * streamSamples) / 1000;
    audioWorkerBlock = 0;
    temp_v0 = (u32) streamSamples / 192;
    var_v0 = temp_v0 * 192;
    temp_v0 = (s32) audioAllocFn;
    s = var_v0 + 192;
    D_8029441C = s;
    audioSpareBlock = ((s32 (*)(s32, s32, s32)) temp_v0)(s * 2, 0, s);
    }
  }
  else
  {
    audioSpareBlock = 0;
  }
  audioMixIndex = 0xFFFF;
  audioPreMixHook = 0;
  audioPreFrameHook = 0;
  D_802A5FE8(&updateAudioFrame);
  __repair_temp_v0_1 = *sampleRatePtr;
  sampleRateF = (f64) __repair_temp_v0_1;
  if (__repair_temp_v0_1 < 0)
  {
    sampleRateF += D_80273208;
  }
  frameScale = ((((f32) sampleRateF) * 0.016666668f) * 0.0052083335f) + 0.5f;
  framesPerTick = (u32) frameScale;
  var_v0 = framesPerTick * 2;
  audioSeqInterval = framesPerTick;
  audioSeqCounter = framesPerTick;
  sPendingSamples = (var_v0 + framesPerTick) << 6;
  rate = *sampleRatePtr;
  firstChar = D_802731F0[0];
  D_802B217D = 0x10;
  D_802B217C = 1;
  sAudioWorkBuffer = rate;
  /*__repair_loop_weight*/do { i = 0; } while (0);
  if (firstChar != 0) {
    do {
      if (audioSpareBlock) {
        D_802B227E[i & 0xFF] = (u8) D_802731F0[i & 0xFF];
        i += 1;
      } else {
        D_802B227E[i & 0xFF] = (u8) D_802731F0[i & 0xFF];
        i += 1;
      }
    } while (D_802731F0[i & 0xFF] != 0);
  }
  D_802B227E[i & 0xFF] = 0;
}
