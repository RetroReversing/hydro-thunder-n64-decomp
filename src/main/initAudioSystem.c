#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to initAudioSystem in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 initAudioMixer(s32 *, s32, s32, s32);
unsigned int initAudioFrameQueue();
s32 osAiSetFrequency(s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osCreateThread(s32 *, s32, s32 *, s32, s32, s32);
s32 osSetEventMesg(s32, s32 *, s8 *);
s32 osStartThread(s32 *);
extern s32 D_80294170;
extern s32 D_80294320;
extern s32 audioThreadQueue;
extern s32 D_8029433C;
extern s8 D_8029434C;
extern s32 audioSampleRate;
extern s8 audioOutputPaused;
extern s32 (*audioAllocFn)(s32, s32);
extern s8 audioUseLargeRing;
extern s32 audioOutputThread;
/* Sets up audio: registers the AI event message, sets the sample rate, starts the output thread, then initializes the mixer with a mode chosen from flag bits 16-19. */ /* Sets up audio: registers the AI event message, sets the sample rate, starts the silence thread, then initializes the mixer with a mode chosen from flag bits 16-19. */ s32 initAudioSystem(s32 *sampleRate, u16 param1, u16 param2, u32 flags)
{
  s32 hwRate;
  s32 threadStack;
  u8 mixerMode;
  s8 *eventMsg = &D_8029434C;
  audioOutputPaused = 0;
  initAudioFrameQueue();
  audioUseLargeRing = (flags >> 0x14) & 1;
  *eventMsg = 1;
  osCreateMesgQueue((s32 *) (((u32) (&audioSampleRate)) - 0x90), &D_8029433C, 4);
  osSetEventMesg(6, &audioThreadQueue, eventMsg);
  hwRate = osAiSetFrequency(*sampleRate);
  audioSampleRate = hwRate;
  *sampleRate = hwRate;
  threadStack = audioAllocFn(0x400, 0x80);
  D_80294320 = threadStack;
  osCreateThread(&D_80294170, 0, &audioOutputThread, 0, threadStack + 0x400, 0x7A);
  osStartThread((s32 *) (((u32) (&audioOutputPaused)) - 0x248));
  if (flags & 0x10000) mixerMode = 2;
  else if (flags & 0x20000) mixerMode = 3;
  else if (flags & 0x40000) mixerMode = 4;
  else if (flags & 0x80000) mixerMode = 0;
  else mixerMode = 1;
  initAudioMixer(sampleRate, param1 & 0xFFFF, param2 & 0xFFFF, mixerMode);
  return 0;
}

