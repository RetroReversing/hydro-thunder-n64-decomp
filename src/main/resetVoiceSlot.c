#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u8 *gAudioVoiceTable;

typedef struct AudioVoice {
    u8 active;
    u8 releasing;
    u8 unk02[0x26];
    u16 releaseTimer;
    u8 unk2A[0x1E];
    u16 savedTimer;
    f32 volume;
    s32 unk50;
    s32 unk54;
    f32 fadeStart;
    s8 state;
} AudioVoice;

/* Resets voice slot index when it is active: restarts its release timer and fade, or cancels a pending release. */
void resetVoiceSlot(s32 index) {
    u8 *base;
    AudioVoice *voice;

    base = gAudioVoiceTable;
    voice = (AudioVoice *)((u32)(index * 0x68) + (u32)base);
    if (voice->active != 0) {
        voice->releaseTimer = 0x14;
        if (voice->releasing != 0) {
            voice->releasing = 0;
            return;
        }
        voice->state = 3;
        voice->unk54 = 0;
        voice->unk50 = 0;
        voice->fadeStart = voice->volume;
        voice->savedTimer = voice->releaseTimer;
    }
}
