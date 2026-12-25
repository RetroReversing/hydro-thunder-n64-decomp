extern f64 D_802731D0;
extern f64 D_802731D8;
extern f64 D_802731E0;
extern u8 *audioCurCmdBuf;
extern u16 *audioCurCount;
extern s32 audioMixBufAligned;
extern s32 audioMixBufPtr;

s32 updateAudioEnvelope();
s32 advanceLoopPosition();
s32 slotFindOrAlloc();
s32 lookupCachedBlocks();
f64 truncToU32Float();
s32 func_80264ED0();

typedef struct Voice {
  u8 m0; u8 m1; u16 m2; u16 m4; u16 pad6; f64 m8; u8 pad10[8];
  s16 m18; s16 m1A; s16 m1C; s16 m1E; u8 pad20[12];
  s32 m2C; u32 m30; u32 m34; u32 m38; s32 m3C;
  s16 m40; s16 m42; s16 m44; s16 m46; u8 pad48[4]; f32 m4C;
  u8 pad50[13]; u8 m5D; u8 pad5E[2]; s8 m60;
} Voice;

typedef struct AudioCmd {
  s32 m0; s32 m4; s32 m8; s32 mC; s32 m10; s32 m14; s32 m18; s32 m1C;
  s16 m20; u16 m22; s32 m24; u8 pad28[4]; s16 m2C; s16 m2E; s32 m30; u8 pad34[4];
  s16 m38; s16 m3A; s8 m3C; s8 m3D; u8 m3E; u8 m3F;
  union { s32 w; struct { s16 m40; s16 m42; } h; } u40;
  s32 m44; s16 m48; s16 m4A; s16 m4C; s16 m4E;
} AudioCmd;

inline static u32 dmaStart(u32 *dma)
{
  return dma[0];
}

inline static int dmaStartOffset(u32 *dma)
{
  return ((((u32) dma[0]) >> 6) * 0x28) + 0x100;
}

static inline unsigned int repair_scaled_offset(unsigned int value)
{
  return ((value >> 6) * 40U) + 256U;
}

/* Builds one RSP audio mixer command for a voice: works out the sample window to DMA (handling loop wrap), sets volume ramps and pitch, appends the command to the frame list, and advances the voice's loop position. */
void updateAudioVoice(Voice *voice, s32 unused1, s8 pan)
{
  u32 dma[6];
  u8 nextState;
  s32 wrapCase;
  f64 startPos;
  register f64 fracPos;
  s32 windowLen;
  s32 startSample;
  s16 wrapLen;
  s16 loopEnd;
  s32 fracFixed;
  s32 newMixPtr;
  s32 slotBase;
  register s32 slotBase2;
  s32 vol0;
  register s32 vol1;
  s32 vol2;
  s32 vol3;
  s32 target0;
  s32 target1;
  s32 target2;
  s32 target3;
  u32 windowEnd;
  u32 loopStart;
  u32 windowOffset;
  u32 loopLen;
  u32 remainLen;
  u16 *cmdTab;
  u16 cmdCount;
  u16 startFrac;
  u16 loopFrac;
  u8 mixMode;
  u8 mixModeElse;
  s32 loopOff;
  s32 loopOffB;
  AudioCmd *cmd;
  s32 oldMixBufAligned = audioMixBufAligned;

  cmdTab = (u16 *) (audioCurCmdBuf + ((*audioCurCount) * 0xA10));
  cmdCount = *cmdTab;
  newMixPtr = audioMixBufPtr + 0x50;
  audioMixBufPtr = newMixPtr;
  cmd = (AudioCmd *) (((char *) cmdTab) + (cmdCount * 0x50 + 0x10));
  audioMixBufAligned = func_80264ED0(oldMixBufAligned, newMixPtr);

  windowLen = ((u32) (((voice->m4) * 0xC0) + 0xFFF)) >> 0xC;
  startPos = truncToU32Float(voice->m8);
  windowLen = windowLen + 6;
  if (!(D_802731D0 <= startPos))
  {
    startSample = (s32) startPos;
  }
  else
  {
    startSample = (s32) (startPos - D_802731D0);
    startSample |= 0x80000000;
  }
  windowEnd = ((*(volatile u32 *) &voice->m34)) + ((*(volatile u32 *) &voice->m38));
  loopLen = (*(volatile u32 *) &voice->m38);
  nextState = 2;
  if ((loopLen != 0) && (((voice->m1) != 0) || ((voice->m3C) == 0)) && !(windowEnd < ((u32) startSample)))
  {
    if (windowEnd < ((u32) (startSample + windowLen)))
    {
      loopStart = voice->m34;
      windowOffset = windowEnd - startSample;
      if (loopStart >= startSample)
      {
        dma[0] = (u32) startSample;
        dma[2] = ((voice->m34) - startSample) + (voice->m38);
        dma[3] = 0;
        wrapLen = 0;
        wrapCase = (voice->m34) - startSample;
      }
      else
      {
        remainLen = windowLen - windowOffset;
        if ((loopLen < remainLen) || ((remainLen < ((u32) (startSample - loopStart))) == 0))
        {
          dma[0] = loopStart;
          wrapLen = startSample - loopStart;
          wrapCase = 0;
          dma[2] = voice->m38;
          dma[3] = 0;
        }
        else
        {
          dma[0] = startSample;
          dma[2] = windowOffset;
          wrapLen = 0;
          wrapCase = 0;
          dma[1] = voice->m34;
          dma[3] = remainLen - 6;
        }
      }
    }
    else
    {
      wrapLen = 0;
      wrapCase = -1;
      dma[0] = startSample;
      dma[2] = windowLen - 6;
      dma[3] = 0;
    }
  }
  else
  {
    if (((u32) (startSample + windowLen)) >= ((u32) (voice->m30)))
    {
      wrapLen = 0;
      dma[0] = startSample;
      wrapCase = -2;
      dma[2] = ((voice->m30) - startSample) + 0x20;
      dma[3] = 0;
      nextState = 0;
    }
    else
    {
      wrapLen = 0;
      wrapCase = -1;
      dma[0] = startSample;
      dma[2] = windowLen - 6;
      dma[3] = 0;
    }
  }
  dma[4] = dma[2] + 6;
  if (dma[3] != 0)
  {
    dma[5] = dma[3] + 6;
  }
  if ((voice->m2) & 1)
  {
    mixMode = voice->m5D;
    if (mixMode != 0)
    {
      if (mixMode == 3)
      {
        if (dma[3] != 0)
        {
          loopFrac = (u8) (dma[1] & 0x3F);
          loopOff = (loopFrac & 0x1F);
          lookupCachedBlocks(&cmd->m30, voice->m2C + repair_scaled_offset(dma[1]), (((u32) (((((u32) ((dma[5] + loopOff) + 0x1F)) >> 5) + (loopFrac >> 5)) + 1)) >> 1) * 0x28, voice->m2C + 0x100);
          cmd->m3F = loopFrac;
          loopFrac = loopOff;
          cmd->m3D = (s8) (((u32) ((loopFrac + dma[5]) + 0x1F)) >> 5);
        }
        else
        {
          cmd->m30 = 0;
          cmd->m3D = 0;
        }
        startFrac = (u8) (dma[0] & 0x3F);
        lookupCachedBlocks(&cmd->m24, voice->m2C + dmaStartOffset(dma), (((u32) (((((u32) ((dma[4] + (startFrac & 0x1F)) + 0x1F)) >> 5) + (startFrac >> 5)) + 1)) >> 1) * 0x28, voice->m2C + 0x100);
        cmd->u40.w = slotFindOrAlloc(voice->m2C);
        goto block_38;
      }
    }
    else
    {
      if (dma[3] != 0)
      {
        slotBase = voice->m2C;
        loopFrac = (u8) (dma[1] & 3);
        lookupCachedBlocks(&cmd->m30, slotBase + ((dma[1] & 0xFFFC) * 2), (((loopFrac + dma[5]) + 3) & 0xFFFC) * 2, slotBase);
        cmd->u40.h.m42 = (s16) dma[5];
        cmd->m3F = loopFrac;
      }
      else
      {
        cmd->m30 = 0;
        cmd->u40.h.m42 = 0;
      }
      slotBase2 = voice->m2C;
      startFrac = (u8) (dma[0] & 3);
      lookupCachedBlocks(&cmd->m24, slotBase2 + ((dma[0] & 0xFFFC) * 2), (((startFrac + dma[4]) + 3) & 0xFFFC) * 2, slotBase2);
      cmd->u40.h.m40 = (s16) dma[4];
      cmd->m3C = 0;
      cmd->m3E = startFrac;
    }
  }
  else
  {
    mixModeElse = voice->m5D;
    if (mixModeElse != 0)
    {
      if (mixModeElse == 3)
      {
        if (!(dma[3] == 0))
        {
          loopFrac = (u8) (dma[1] & 0x3F);
          cmd->m30 = (s32) ((voice->m2C) + repair_scaled_offset(dma[1]));
          loopOffB = (loopFrac & 0x1F);
          cmd->m38 = (s16) ((((u32) (((((u32) ((dma[5] + loopOffB) + 0x1F)) >> 5) + (loopFrac >> 5)) + 1)) >> 1) * 0x28);
          cmd->m3A = 0;
          cmd->m3F = loopFrac;
          loopFrac = loopOffB;
          cmd->m3D = (s8) (((u32) ((loopFrac + dma[5]) + 0x1F)) >> 5);
        }
        else
        {
          cmd->m30 = 0;
          cmd->m3D = 0;
        }
        startFrac = (u8) (dma[0] & 0x3F);
        cmd->m24 = (s32) ((voice->m2C) + dmaStartOffset(dma));
        cmd->m2C = (s16) ((((u32) (((((u32) ((dma[4] + (startFrac & 0x1F)) + 0x1F)) >> 5) + (startFrac >> 5)) + 1)) >> 1) * 0x28);
        cmd->m2E = 0;
        cmd->u40.w = (s32) (voice->m2C);
        block_38:
        cmd->m3E = startFrac;

        startFrac = startFrac & 0x1F;
        cmd->m3C = (s8) (((u32) ((startFrac + dma[4]) + 0x1F)) >> 5);
      }
    }
    else
    {
      if (dma[3] != 0)
      {
        loopFrac = (u8) (dma[1] & 3);
        cmd->m30 = (s32) ((voice->m2C) + ((dma[1] & 0xFFFC) * 2));
        cmd->m38 = (s16) ((((loopFrac + dma[5]) + 3) & 0xFFFC) * 2);
        cmd->m3A = 0;
        cmd->u40.h.m42 = (s16) dma[5];
        cmd->m3F = loopFrac;
      }
      else
      {
        cmd->m30 = 0;
        cmd->u40.h.m42 = 0;
      }
      cmd->m24 = (s32) ((voice->m2C) + ((dmaStart(dma) & 0xFFFC) * 2));
      startFrac = (u8) (dmaStart(dma) & 3);
      cmd->m2C = (s16) ((((startFrac + dma[4]) + 3) & 0xFFFC) * 2);
      cmd->m2E = 0;
      cmd->u40.h.m40 = (s16) dma[4];
      cmd->m3C = 0;
      cmd->m3E = startFrac;
    }
  }
  cmd->m4E = wrapLen;
  if (wrapCase == (-1))
  {
    cmd->m48 = 0x4000;
  }
  else
  {
    if (wrapCase == (-2))
    {
      cmd->m48 = (s16) (startFrac + dma[2]);
      loopEnd = (startFrac + dma[2]) - 0x20;
    }
    else
    {
      cmd->m48 = (s16) (startFrac + dma[2]);
      if ((cmd->m30) != 0)
      {
        loopEnd = (loopFrac + wrapCase) | 0x8000;
      }
      else
      {
        loopEnd = startFrac + wrapCase;
      }
    }
    cmd->m4A = loopEnd;
  }
  voice->m60 = pan;
  updateAudioEnvelope(voice, 0xC0, &nextState);
  if ((voice->m0) == 1)
  {
    vol0 = (s32) (((f32) (voice->m40)) * (voice->m4C));
    voice->m18 = (s16) vol0;
    cmd->m0 = (s32) (vol0 << 0x10);
    vol1 = (s32) (((f32) (voice->m42)) * (voice->m4C));
    voice->m1A = (s16) vol1;
    cmd->m4 = (s32) (vol1 << 0x10);
    vol2 = (s32) (((f32) (voice->m44)) * (voice->m4C));
    voice->m1C = (s16) vol2;
    cmd->m8 = (s32) (vol2 << 0x10);
    vol3 = (s32) (((f32) (voice->m46)) * (voice->m4C));
    voice->m1E = (s16) vol3;
    cmd->mC = (s32) (vol3 << 0x10);
    cmd->m1C = 0;
    cmd->m18 = 0;
    cmd->m14 = 0;
    cmd->m10 = 0;
  }
  else
  {
    cmd->m0 = (s32) ((voice->m18) << 0x10);
    cmd->m4 = (s32) ((voice->m1A) << 0x10);
    cmd->m8 = (s32) ((voice->m1C) << 0x10);
    cmd->mC = (s32) ((voice->m1E) << 0x10);
    target0 = (s32) (((f32) (voice->m40)) * (voice->m4C));
    voice->m18 = (s16) target0;
    cmd->m10 = (s32) (((target0 << 0x10) - (cmd->m0)) / 192);
    target1 = (s32) (((f32) (voice->m42)) * (voice->m4C));
    voice->m1A = (s16) target1;
    cmd->m14 = (s32) (((target1 << 0x10) - (cmd->m4)) / 192);
    target2 = (s32) (((f32) (voice->m44)) * (voice->m4C));
    voice->m1C = (s16) target2;
    cmd->m18 = (s32) (((target2 << 0x10) - (cmd->m8)) / 192);
    target3 = (s32) (((f32) (voice->m46)) * (voice->m4C));
    voice->m1E = (s16) target3;
    cmd->m1C = (s32) (((target3 << 0x10) - (cmd->mC)) / 192);
  }
  cmd->m22 = (u16) (voice->m4);
  fracPos = ((voice->m8) - truncToU32Float(voice->m8)) * D_802731D8;
  if (!(D_802731E0 <= fracPos))
  {
    fracFixed = (s32) fracPos;
    cmd->m20 = fracFixed;
  }
  else
  {
    fracFixed = (s32) (fracPos - D_802731E0);
    fracFixed |= 0x80000000;
    cmd->m20 = fracFixed;
  }
  cmd->m4C = (s16) (fracFixed + (((voice->m4) << 4) * dma[4]));
  cmd->m44 = 0;
  (*(u16 *) (audioCurCmdBuf + ((*audioCurCount) * 0xA10)))++;
  advanceLoopPosition(voice, 0xC0);
  voice->m0 = nextState;
}
