#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to setupAudioStream in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u16 rate;
  u16 lens[8];
  u8 vol[8];
  u8 count;
  u8 pan;
  u8 mode;
  u8 pad;
  s16 env[4];
} S891A8;
typedef struct 
{
  void *buf;
  s32 size;
  s16 count;
  s16 pan;
  s32 lens[8];
  s16 vol[10];
  s16 env[4];
} D891A8;
void bzero(void *, s32);
void osWritebackDCache(void *, s32);
void workerLockAcquire(void);
void workerLockRelease(void);
extern u32 audioSampleRate;
extern void *audioWorkerBlock;
extern s32 D_80294414;
extern void *audioSpareBlock;
extern void *(*audioAllocFn)(s32, s32);
/* Builds an audio stream descriptor from params, with sample counts scaled to the output rate and 192-aligned, and publishes it as the current stream under the worker lock. */ /* Builds a 0x48-byte audio stream descriptor from params (sample counts scaled to the output rate, 192-aligned) and publishes it as the current stream under the worker lock. */ void setupAudioStream(S891A8 *streamParams)
{
  u32 rate;
  u32 size;
  s32 byteCount;
  D891A8 *streamDesc;
  u32 i;
  if (audioSpareBlock != NULL)
  {
    u32 scaledRate = streamParams->rate * audioSampleRate;
    rate = scaledRate / 1000;
    rate = ((rate / 192) * 192) + 192;
    streamDesc = audioAllocFn(0x48, 0);
    byteCount = rate * 2;
    streamDesc->buf = audioSpareBlock;
    bzero(audioSpareBlock, byteCount);
    osWritebackDCache(streamDesc->buf, byteCount);
    streamDesc->size = rate;
    streamDesc->pan = streamParams->pan << 8;
    streamDesc->count = streamParams->count;
    for (i = 0; i < streamParams->count; i++)
    {
      streamDesc->lens[i] = (rate = (short) (((audioSampleRate * streamParams->lens[i]) / 1000) + 3)) & 0xFFFC;
      streamDesc->vol[i] = streamParams->vol[i] << 8;
    }

    if (streamParams->mode == 1)
    {
      for (i = 0; i < 4; i++)
      {
        streamDesc->env[i] = streamParams->env[i];
      }

    }
    else
    {
      streamDesc->env[0] = 0;
      streamDesc->env[1] = 0;
      streamDesc->env[2] = 0;
      streamDesc->env[3] = 0x7FFF;
    }
    osWritebackDCache(streamDesc, 0x48);
    workerLockAcquire();
    D_80294414 = 0;
    audioWorkerBlock = streamDesc;
    workerLockRelease();
  }
}


