#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80033644 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 a; u8 pad[0x5F]; u8 b60; u8 b61; u8 pad2[6]; } Voice;
extern u32 (*audioAllocFn)(s32, s32);
extern Voice *gAudioVoiceTable, *D_802943C0;
extern u32 audioCmdBufs, D_80294404, audioStateBlock;
extern u16 audioVoiceCount, audioMaxUnits;
extern s16 audioCmdCounts, D_8029440A;
extern u8 audioBufSide;
extern u8 audioUseLargeRing;
extern int bzero();
extern int osWritebackDCache();

/* Allocates the voice table and mix buffers for audioRingVoiceCount voices at the sample rate given by rateArg, then clears the audio state block. */
void audioInitVoices(u16 audioRingVoiceCount, u32 rateArg) {
    u16 voiceIdx;
    Voice *p;
    f32 f;

    audioVoiceCount = audioRingVoiceCount;
    p = (Voice *)audioAllocFn(audioRingVoiceCount * 0x68, 0);
    D_802943C0 = p;
    gAudioVoiceTable = p;
    audioBufSide = 0;
    for (voiceIdx = 0; voiceIdx < audioVoiceCount; voiceIdx++) {
        D_802943C0[voiceIdx].a = 0;
        D_802943C0[voiceIdx].b61 = 0;
        D_802943C0[voiceIdx].b60 = 0xff;
    }
    if (audioUseLargeRing == 0) {
        f = rateArg * 0.000125f;
        audioMaxUnits = (u32) f + 1;
    } else {
        f = rateArg * 0.00025f;
        audioMaxUnits = (u32) f + 1;
    }
    {
        u32 (**al)(s32, s32) = &audioAllocFn;
        audioCmdBufs = (*al)(audioMaxUnits * 0xA10, 0);
        D_80294404 = (*al)(audioMaxUnits * 0xA10, 0);
        D_8029440A = 0;
        audioCmdCounts = 0;
        p = (Voice *)(*al)(0x298, 0);
    }
    audioStateBlock = (u32) p;
    bzero(p, 0x298);
    osWritebackDCache(audioStateBlock, 0x298);
}

