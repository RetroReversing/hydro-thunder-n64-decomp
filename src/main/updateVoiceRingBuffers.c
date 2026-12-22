#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    u8 active;
    u8 pad[3];
    u8 (*callback)(u32, u32, u32, u32, u32);
    u32 buf;
    u32 size;
    u32 pos;
    u32 arg;
} AudioRingVoice;
extern AudioRingVoice audioRingVoices[];
extern u8 audioRingVoiceCount;
s32 getAudioVoiceWritePos(s32);
void writebackDCacheHalfwords(s32, s32);

/* For each active voice, feed the samples written since its last read position to its callback, handling ring wrap-around. */
void updateVoiceRingBuffers(void) {
    s32 i;
    u32 writePos, prevPos, bufBase;

    for (i = 0; i < audioRingVoiceCount; i++) {
        if (audioRingVoices[i].active == 1) {
            writePos = getAudioVoiceWritePos(i);
            prevPos = audioRingVoices[i].pos;
            if (prevPos != writePos) {
                if (prevPos < writePos) {
                    if (audioRingVoices[i].callback(audioRingVoices[i].buf + prevPos * 2, writePos - prevPos, 0, 0, audioRingVoices[i].arg)) {
                        writebackDCacheHalfwords(audioRingVoices[i].buf + audioRingVoices[i].pos * 2, writePos - audioRingVoices[i].pos);
                    }
                } else {
                    bufBase = audioRingVoices[i].buf;
                    if (audioRingVoices[i].callback(bufBase + prevPos * 2, audioRingVoices[i].size - prevPos, bufBase, writePos, audioRingVoices[i].arg)) {
                        writebackDCacheHalfwords(audioRingVoices[i].buf + audioRingVoices[i].pos * 2, audioRingVoices[i].size - audioRingVoices[i].pos);
                        writebackDCacheHalfwords(audioRingVoices[i].buf, writePos);
                    }
                }
            }
            audioRingVoices[i].pos = writePos;
        }
    }
}

