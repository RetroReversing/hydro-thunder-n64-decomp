#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updateAudioFrame in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 updateSoundSlots();
s32 disableInterrupts();
s32 __osRestoreInt(s32);
s32 mixAudioBuffer(s32, s32);
s32 latchAudioVoiceTimes(u16 *);
s32 waitForAudioFrame();
s32 signalAudioFrame();
s32 updateAudioClock();
s32 updateSequencePlayers();
s32 serviceVoiceRecords();
s32 osWritebackDCache(s16 *, s32, u16);
s32 osRecvMesg(s32 *, s32, s32);
s32 osYieldThread();
s32 updateVoiceRingBuffers();
extern s32 D_80252FA0;
extern s32 D_80255150;
extern s32 D_80267BC0;
extern s32 audioTask;
extern s32 audioTaskFlags;
extern s32 *audioTaskUcodeBoot;
extern s32 audioTaskUcodeBootSize;
extern s32 *audioTaskUcode;
extern s32 audioTaskUcodeSize;
extern s32 *audioTaskUcodeData;
extern s32 audioTaskUcodeDataSize;
extern s16 *audioTaskDataPtr;
extern s32 audioTaskDataSize;
extern s32 audioSeqCounter;
extern s32 audioSeqInterval;
extern s32 audioTaskDoneQueue;
extern s16 *audioCurCmdBuf;
extern u16 *audioCurCount;
extern s32 audioCmdCounts;
extern u16 audioMixIndex;
extern s32 (*audioTaskStartFn)(s32 *);
extern s32 (*audioFillCallbackFn)(s16 *, u8);
extern s32 (*audioOutputFn)(s32, u16, s32 *);
extern s32 audioOutBufAligned;
extern s32 audioOutBufCopy;
extern s32 audioMixBufAligned;
extern s32 (*audioPreFrameHook)();
extern s32 audioMixBufPtr;
extern s32 (*audioPreMixHook)(s32);
extern s32 func_80252ED0;
extern u16 audioBufferCount;
extern volatile u8 audioWriteIndex;
extern s32 audioMixBufs;
extern u8 gAudioSeqEnabled;
extern s32 audioCmdBufs;
extern u16 audioMaxUnits;
extern void *audioFadeList;
extern s32 audioOutBuf;
extern u16 audioOutCount;
extern u8 audioBufSide;
extern u16 audioUnitsLeft;
extern u8 audioTaskPending;
extern u8 audioFillPending;
typedef struct { s16 first; } MixHead;
inline static s32 ucodeBootTextAddr()
{
  return (s32) (&func_80252ED0);
}

inline static u16 inline_fn23(u32 arg0)
{
  return (u16) arg0;
}

/* Per-frame audio update: runs the pre-frame hook, mixes queued buffers into the current command list, and starts the RSP audio task. */
void updateAudioFrame(void)
{
  s16 *nextCmdBuf;
  s16 *curCmdBuf;
  s16 *mixBuf;
  s32 savedIntMask;
  s32 mixOffset;
  s32 unitsMixed;
  s32 nextBufSide;
  s32 prevMixOffset;
  u16 *countPtr;
  u16 taskCount;
  u16 targetMixIndex;
  u16 oldTimer;
  u32 mixIndex;
  u32 targetMixIndexWide;
  u32 pendingFillArg;
  u32 startMixIndex;
  void *fadeNode;
  if (audioPreFrameHook != NULL)
  {
    audioPreFrameHook();
  }
  waitForAudioFrame();
  savedIntMask = disableInterrupts();
  targetMixIndex = ((audioWriteIndex == 0) ? (audioBufferCount) : (audioWriteIndex)) - 1;
  __osRestoreInt(savedIntMask);
  if (gAudioSeqEnabled != 0)
  {
    updateSoundSlots();
  }
  if (audioMixIndex != 0xFFFF)
  {
    if (audioTaskPending != 0)
    {
      osRecvMesg(&audioTaskDoneQueue, 0, 1);
      audioTaskPending = 0;
      osYieldThread();
    }
    {
      audioOutCount = 0; audioOutBufAligned = audioOutBuf & (~0xF); audioOutBufCopy = audioOutBuf;
      if (audioPreMixHook != NULL)
      {
        ((void (*)(void)) audioPreMixHook)();
      }
      fadeNode = audioFadeList;
      if (fadeNode != NULL)
      {
        do
        {
          oldTimer = *((u16 *) (((char *) fadeNode) + 0x10));
          if (oldTimer != 0)
          {
            *((u16 *) (((char *) fadeNode) + 0x10)) = inline_fn23(oldTimer - 1);
          }
          fadeNode = *((void **) (((char *) fadeNode) + 0));
        }
        while (fadeNode != NULL);
      }
      {
        u32 bufSide = audioBufSide;
        countPtr = &((u16 *) (&audioCmdCounts))[bufSide]; curCmdBuf = ((s16 **) (&audioCmdBufs))[bufSide];
      }
      audioCurCount = countPtr; audioCurCmdBuf = curCmdBuf; mixBuf = curCmdBuf + 8; audioMixBufAligned = ((s32) mixBuf) & (~0xF); audioMixBufPtr = (s32) mixBuf;
      *countPtr = 0; targetMixIndexWide = targetMixIndex & 0xFFFF;
      ((MixHead *) audioCurCmdBuf)->first = 0;
      if (audioMixIndex != targetMixIndexWide)
      {
        if (gAudioSeqEnabled)
        {
          latchAudioVoiceTimes(countPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startMixIndex = audioMixIndex;
        }
        else
        {
          latchAudioVoiceTimes(countPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startMixIndex = audioMixIndex;
        }
        if (startMixIndex < targetMixIndexWide)
        {
          u16 mixLimit = targetMixIndexWide;
          mixIndex = startMixIndex;
          {
            do
            {
              s32 *mixBufPtrs = &audioMixBufs;
              u32 bufIndex; u32 tmpIndex;
              if (inline_fn23(unitsMixed) >= audioMaxUnits)
              {
                break;
              }
              tmpIndex = mixIndex++; bufIndex = tmpIndex;
              if ((gAudioSeqEnabled != 0) && ((--audioSeqCounter) == 0))
              {
                audioSeqCounter = audioSeqInterval;
                updateSequencePlayers();
                updateAudioClock();
              }
              mixAudioBuffer(mixBufPtrs[inline_fn23(bufIndex)], inline_fn23(mixOffset));
              mixOffset += 0xC0;
              ++unitsMixed;
            }
            while (inline_fn23(mixIndex) < mixLimit);
          }
        }
        else
        {
          mixIndex = audioMixIndex;
          {
            if (mixIndex < audioBufferCount)
            {
              s32 *mixBufPtrs = &audioMixBufs;
              do
              {
                u32 bufIndex; u32 tmpIndex;
                if (inline_fn23(unitsMixed) >= audioMaxUnits)
                {
                  break;
                }
                tmpIndex = mixIndex++; bufIndex = tmpIndex;
                if ((gAudioSeqEnabled != 0) && (--audioSeqCounter == 0))
                {
                  audioSeqCounter = audioSeqInterval;
                  updateSequencePlayers();
                  updateAudioClock();
                }
                prevMixOffset = (u16) mixOffset; mixOffset += 0xC0;
                mixAudioBuffer(mixBufPtrs[inline_fn23(bufIndex)], prevMixOffset);
                ++unitsMixed;
              }
              while (inline_fn23(mixIndex) < audioBufferCount);
            }
            mixIndex = 0;
            if (((u16) targetMixIndex) != 0)
            {
              s32 *mixBufPtrs = &audioMixBufs;
              u32 mixLimit = (u16) targetMixIndex;
              do
              {
                u32 bufIndex; u32 tmpIndex;
                if (((u16) unitsMixed) >= audioMaxUnits)
                {
                  break;
                }
                tmpIndex = mixIndex++; bufIndex = tmpIndex;
                if ((gAudioSeqEnabled != 0) && (--audioSeqCounter == 0))
                {
                  audioSeqCounter = audioSeqInterval;
                  updateSequencePlayers();
                  updateAudioClock();
                }
                mixAudioBuffer(mixBufPtrs[(u16) bufIndex], inline_fn23(mixOffset));
                mixOffset += 0xC0;
                ++unitsMixed;
              }
              while (inline_fn23(mixIndex) < mixLimit);
            }
          }
        }
        if (audioOutCount != 0)
        {
          audioTaskPending = 1;
          audioOutputFn(audioOutBuf, audioOutCount, &audioTaskDoneQueue);
        }
        audioMixIndex = mixIndex; audioUnitsLeft -= unitsMixed;
      }
      serviceVoiceRecords();
      do { nextBufSide = audioBufSide ^ 1; pendingFillArg = audioFillPending; } while (0);
    }
    {
      u16 *nextCount = &((u16 *) (&audioCmdCounts))[nextBufSide];
      nextCmdBuf = ((s16 **) (&audioCmdBufs))[nextBufSide];
      audioCurCount = nextCount;
    }
    audioCurCmdBuf = nextCmdBuf;
    if (pendingFillArg != 0)
    {
      audioFillCallbackFn(nextCmdBuf, pendingFillArg);
      osYieldThread();
      audioFillPending = 0;
    }
    taskCount = *audioCurCount;
    nextCmdBuf = audioCurCmdBuf;
    if (taskCount != 0)
    {
      s32 *audioTaskPtr = &audioTask;
      *audioTaskPtr = 2;
      audioTaskUcodeBootSize = ((s32) (&D_80252FA0)) - ucodeBootTextAddr();
      audioTaskUcode = &D_80255150;
      audioTaskUcodeSize = 0x1000;
      audioTaskUcodeData = &D_80267BC0;
      audioTaskFlags = 0;
      audioTaskUcodeBoot = &func_80252ED0;
      audioTaskUcodeDataSize = 0x800;
      audioTaskDataPtr = nextCmdBuf;
      audioTaskDataSize = (s32) taskCount;
      osWritebackDCache(nextCmdBuf, taskCount * 0xA10, taskCount);
      audioTaskStartFn(audioTaskPtr);
      audioFillPending = 1;
    }
    audioBufSide ^= 1;
    if (gAudioSeqEnabled != 0)
    {
      updateVoiceRingBuffers();
    }
  }
  else
  {
    audioMixIndex = targetMixIndex;
  }
  signalAudioFrame();
  return;
}

