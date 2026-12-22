#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern f64 audioCursorWrapOffset;
extern s32 gAudioVoiceTable;

/* Resets audio voice record voiceId and copies the sample descriptor (start, cursor, end, loop) into it; resetGainFlag requests a gain reset. */
void audioVoiceSetup(s32 voiceId, void *sampleDesc, s32 resetGainFlag) {
    f64 cursorFrac;
    s32 sampleCursor;
    s32 loopLength;
    s32 sampleEnd;
    u32 remainingSamples;
    void *gainRec;
    void *voiceRec;
    void *remainderVoice;
    void *voice;
    void *voiceFlagsPtr;
    s32 voiceOffset;

    voice = (void *)(gAudioVoiceTable + ((voiceId & 0xFFFF) * 0x68));
    M2C_FIELD(voice, s16 *, 4) = 0x1000;
    M2C_FIELD(voice, s8 *, 0) = 0;
    M2C_FIELD(voice, s16 *, 2) = 0;
    M2C_FIELD(voice, s8 *, 1) = 1;
    M2C_FIELD(voice, s16 *, 0x18) = 0;
    M2C_FIELD(voice, s16 *, 0x1A) = 0;
    M2C_FIELD(voice, s16 *, 0x1C) = 0;
    M2C_FIELD(voice, s16 *, 0x1E) = 0;
    M2C_FIELD(voice, s16 *, 0x40) = 0;
    M2C_FIELD(voice, s16 *, 0x42) = 0;
    M2C_FIELD(voice, s16 *, 0x44) = 0;
    M2C_FIELD(voice, s16 *, 0x46) = 0;
    if (resetGainFlag & 0xFF) {
        s32 base = gAudioVoiceTable;
        gainRec = (void *)((voiceId * 0x68) + base);
        M2C_FIELD(gainRec, s16 *, 0x20) = 0;
        M2C_FIELD(gainRec, s16 *, 0x22) = 0;
        M2C_FIELD(gainRec, f32 *, 0x24) = 1.0f;
        M2C_FIELD(gainRec, s16 *, 0x28) = 0x14;
    }
    {
        s32 base = gAudioVoiceTable;
        voiceOffset = voiceId * 0x68;
        voiceRec = (void *)(voiceOffset + base);
    }
    M2C_FIELD(voiceRec, s32 *, 0x2C) = (s32) M2C_FIELD(sampleDesc, s32 *, 4);
    sampleCursor = M2C_FIELD(sampleDesc, s32 *, 8);
    cursorFrac = (f64) sampleCursor;
    if (sampleCursor < 0) {
        cursorFrac += audioCursorWrapOffset;
    }
    M2C_FIELD(voiceRec, f64 *, 8) = cursorFrac;
    sampleEnd = M2C_FIELD(sampleDesc, s32 *, 8);
    M2C_FIELD(voiceRec, s32 *, 0x14) = sampleEnd;
    M2C_FIELD(voiceRec, s32 *, 0x10) = sampleEnd;
    M2C_FIELD(voiceRec, s32 *, 0x30) = (s32) M2C_FIELD(sampleDesc, s32 *, 0xC);
    M2C_FIELD(voiceRec, s32 *, 0x34) = (s32) M2C_FIELD(sampleDesc, s32 *, 0x10);
    M2C_FIELD(voiceRec, s32 *, 0x38) = (s32) M2C_FIELD(sampleDesc, s32 *, 0x14);
    M2C_FIELD(voiceRec, u8 *, 0x5D) = (u8) M2C_FIELD(sampleDesc, u8 *, 0x18);
    remainderVoice = (void *)(voiceOffset + gAudioVoiceTable);
    loopLength = M2C_FIELD(remainderVoice, s32 *, 0x38);
    if ((loopLength == 0) || (remainingSamples = M2C_FIELD(remainderVoice, s32 *, 0x30) - (M2C_FIELD(remainderVoice, s32 *, 0x34) + loopLength), M2C_FIELD(remainderVoice, u32 *, 0x3C) = remainingSamples, ((remainingSamples < 0xAU) != 0))) {
        M2C_FIELD(remainderVoice, u32 *, 0x3C) = 0U;
    }
    if ((M2C_FIELD(sampleDesc, s32 *, 4) & 0xF0000000) != 0x80000000) {
        s32 base = gAudioVoiceTable;
        s32 offset = voiceId * 0x68;
        voiceFlagsPtr = (void *)(offset + base);
        M2C_FIELD(voiceFlagsPtr, u16 *, 2) = (u16) (M2C_FIELD(voiceFlagsPtr, u16 *, 2) | 1);
    }
}
