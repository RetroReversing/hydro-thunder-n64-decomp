#include "common_local_source_657129996714.h"

s32 setVoiceVolumeLocked();
extern s32 sVoiceGroupIds;
extern s32 sChannelVoiceIds[];

/* Stops every voice in the channel slots and in the voice-group table, skipping empty (-1) entries. */ void stopAllChannelVoices(void) {
    s32 idx;
    s32 voiceId;
    s32 group;
    s32 *groupVoices;
    s32 noVoice;

    idx = 0;
    do {
        voiceId = sChannelVoiceIds[idx];
        if (voiceId != -1) {
            setVoiceVolumeLocked(voiceId, 0U);
        }
        idx += 1;
    } while (idx < 0x10);
    group = 0;
    noVoice = -1;
    groupVoices = &sVoiceGroupIds;
    do {
        idx = 0;
        do {
            voiceId = groupVoices[idx];
            if (voiceId != noVoice) {
                setVoiceVolumeLocked(voiceId, 0U);
            }
            idx += 1;
        } while (idx < 3);
        group += 1;
        groupVoices += 3;
    } while (group < 4);
}
