#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80033270 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioOutputThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void bzero(void *, s32);
extern s32 osAiSetNextBuffer(s32, s32);
extern void osWritebackDCache(s32, s32);
extern s32 osRecvMesg(void *, u8 **, s32);
extern u8 audioThreadQueue[24];
extern s32 audioMixBufs[24];
extern volatile u8 audioWriteIndex;
extern u32 audioSampleRate;
extern u8 audioOutputPaused;
extern volatile u16 audioBufferCount;
extern s32 (*audioAllocFn)(s32, s32);
extern u8 audioUseLargeRing;

/* Audio output thread: allocates a ring of AI DMA buffers, clears them, starts DMA on the first one, then advances the ring on each queued message until a quit message (0xFF) arrives. */ /* Audio worker thread: allocates a ring of 0x300-byte buffers and advances it on each queued message until shutdown */ void audioOutputThread(void) {
    u8 *msgPtr;
    s32 *prevBufPtr;
    s32 *nextBufPtr;
    s32 i;
    s32 ringCount;
    u32 bufferCount;
    u8 done;

    bufferCount = (-(audioUseLargeRing != 0) & 0x18) | 0x10;
    audioBufferCount = bufferCount;
    if (audioSampleRate < 0x5623U) {
        audioBufferCount = bufferCount >> 1;
    }
    audioMixBufs[0] = audioAllocFn(audioBufferCount * 0x300, 0x80);
    ringCount = *(u16 *)&audioBufferCount;
    i = 1;
    if (i < ringCount) {
        s32 ringLimit = ringCount;
        do {
            audioMixBufs[i] = audioMixBufs[i - 1] + 0x300;
            i++;
        } while (i < ringLimit);
    }
    bzero((void *)audioMixBufs[0], audioBufferCount * 0x300);
    done = 0;
    osWritebackDCache(audioMixBufs[0], audioBufferCount * 0x300);
    audioWriteIndex = 0;
    osAiSetNextBuffer(audioMixBufs[0], 0x300);
    do {
        osRecvMesg(audioThreadQueue, &msgPtr, 1);
        if (!audioOutputPaused) {
            switch (*msgPtr) {
            case 1:
                audioWriteIndex = (audioWriteIndex + 1) % (s32)audioBufferCount;
                osAiSetNextBuffer(audioMixBufs[audioWriteIndex], 0x300);
                break;
            case 255:
                done = 1;
                break;
            }
        }
    } while (!done);
}

