#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to mixAudioBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 p0[0x5F]; u8 slot; u8 flag; u8 p1[6]; } AudioVoice;
extern AudioVoice *gAudioVoiceTable;
extern u16 audioVoiceCount;
extern u16 audioMaxUnits;
extern s32 audioCurCmdBuf;
extern u16 *audioCurCount;
extern s32 audioStateBlock;
extern void *audioWorkerBlock;
extern s32 D_80294414;
extern s32 audioMixBufAligned;
extern s32 audioMixBufPtr;
void updateAudioVoice(u8 *, s32, s32);

/* Updates active voices, then finalizes the current audio frame's entry (voice slot mask, stream chunk) and advances to the next frame buffer. */
void mixAudioBuffer(s32 cmdListEnd, u16 sampleCount) {
    volatile u64 scratch;
    s32 unusedA1;
    s32 nextOffset;
    s32 streamEnd;
    s32 unusedTb;
    s32 unusedIdx;
    s32 voiceIdx;
    s32 activeCount;
    s32 slotMask;
    s32 unusedV1;
    u16 entryCount;
    u16 newFrameCount;
    u8 *unusedA0;
    u8 *curFrame;
    u8 *unusedV1Ptr;
    u8 *lastEntry;

    activeCount = 0;
    voiceIdx = 0;
    slotMask = 0;
    if (audioVoiceCount != 0) {
        do {
            if (gAudioVoiceTable[voiceIdx & 0xFFFF].flag != 0) {
                gAudioVoiceTable[voiceIdx & 0xFFFF].flag = 0;
                slotMask |= 1 << gAudioVoiceTable[voiceIdx & 0xFFFF].slot;
            }
            if (gAudioVoiceTable[voiceIdx & 0xFFFF].active != 0) {
                updateAudioVoice((u8 *)&gAudioVoiceTable[voiceIdx & 0xFFFF], sampleCount & 0xFFFF, activeCount & 0xFF);
                activeCount += 1;
            }
            voiceIdx += 1;
        } while ((u32) (voiceIdx & 0xFFFF) < (u16) audioVoiceCount);
    }
    curFrame = (u8 *)((*audioCurCount * 0xA10) + audioCurCmdBuf);
    entryCount = *(u16 *)curFrame;
    if (entryCount == 0) {
        *(s16 *)(curFrame + 0x3C) = 0;
        lastEntry = (u8 *)((*audioCurCount * 0xA10) + audioCurCmdBuf);
    } else {
        lastEntry = curFrame + ((entryCount - 1) * 0x50);
    }
    *(s32 *)(lastEntry + 0x54) = cmdListEnd;
    *(s32 *)(((*audioCurCount * 0xA10) + audioCurCmdBuf) + 8) = audioStateBlock;
    *(s32 *)(((*audioCurCount * 0xA10) + audioCurCmdBuf) + 4) = slotMask;
    *(void **)(((*audioCurCount * 0xA10) + audioCurCmdBuf) + 0xC) = audioWorkerBlock;
    if (audioWorkerBlock != NULL) {
        *(s16 *)(((*audioCurCount * 0xA10) + audioCurCmdBuf) + 2) = D_80294414 / 192;
        nextOffset = D_80294414 + 0xC0;
        streamEnd = *(s32 *)((u8 *)audioWorkerBlock + 4);
        D_80294414 = nextOffset;
        if (nextOffset == streamEnd) {
            D_80294414 = 0;
        }
    }
    *audioCurCount += 1;
    newFrameCount = *audioCurCount;
    if (newFrameCount < (u16) audioMaxUnits) {
        audioMixBufAligned = (audioCurCmdBuf + (newFrameCount * 0xA10) + 0x10) & ~0xF;
        audioMixBufPtr = audioCurCmdBuf + (*audioCurCount * 0xA10) + 0x10;
        *(u16 *)((*audioCurCount * 0xA10) + audioCurCmdBuf) = 0;
    }
}
