#include "common.h"

/* Latches the time of every active audio voice: the previous latched value moves to prev, and the current time is stored as now. */
typedef struct { u8 active; u8 pad[7]; f64 time; u32 now; u32 prev; u8 rest[0x50]; } AudioVoice;
extern AudioVoice *audioVoiceTable;
extern u16 audioVoiceCount;
void latchAudioVoiceTimes(void) {
    s32 voiceIndex;
    AudioVoice *voice;
    for (voiceIndex = 0; voiceIndex < audioVoiceCount; voiceIndex++) {
        if (audioVoiceTable[voiceIndex].active != 0) {
            voice = &audioVoiceTable[voiceIndex];
            voice->prev = voice->now;
            voice->now = voice->time;
        }
    }
}
