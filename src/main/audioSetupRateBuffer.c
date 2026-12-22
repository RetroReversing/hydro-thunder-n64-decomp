#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern volatile u16 D_802943D0;
extern u32 D_802943D4;
extern char audioTaskDoneQueue[], D_802943F0[];
extern s8 audioTaskPending;
extern s32 (*audioAllocFn)(s32,s32);
extern u8 audioUseLargeRing;
extern s32 audioOutBuf;
extern u16 D_80264EC0[];
extern f64 D_80273170, D_80273178, D_80273180;
void audioInitSlotPool(s32);
void audioInitBufferPool(u16);
void osCreateMesgQueue(void *, void *, s32);

/* Sets up the audio buffer sizing from a rate/count pair: derives the sample count and byte size, allocates the buffer and initialises its message queue. */
void audioSetupRateBuffer(u16 rate, u32 freq, u8 index) {
    u32 sampleCount; u32 rateValue;
    if (audioUseLargeRing == 0) {
        rateValue = rate;
        sampleCount = (u32)((f32)freq * 0.000125f);
    } else {
        f64 d = (s32)freq;
        rateValue = rate;
        if ((s32)freq < 0) d += D_80273178;
        sampleCount = (u32)((f32)d * 0.00025f);
    }
    D_802943D0 = rateValue * ((u16)sampleCount + 1);
    { u32 blockSize = 0x310; u32 totalBytes = D_802943D0 * blockSize; f64 d = (s32)totalBytes;
    D_802943D4 = blockSize;
    if ((s32)totalBytes < 0) d += D_80273180;
    D_802943D4 = (((((u32)((f32)d * 0.9f) + 63) >> 6) * 0x28) + 15) & 0xFFF0; }
    audioOutBuf = audioAllocFn(D_802943D0 * 0x18, 0);
    osCreateMesgQueue(audioTaskDoneQueue, D_802943F0, 1);
    audioTaskPending = 0;
    audioInitSlotPool(D_802943D0);
    audioInitBufferPool(D_80264EC0[index] * rate);
}
