#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 sChannelVoiceIds[];
extern u8 sChannelVolumes[];
void setVoiceVolumeLocked(s32, s32);

/* For each of the 16 channels with an active voice, pushes that channel's volume (byte 3 of its entry) to the voice via setVoiceVolumeLocked. */ void updateChannelVolumes(void) {
    u8 *volumeEntry;
    s32 *voiceIdPtr;
    s32 channel;
    s32 noVoice;

    channel = 0;
    noVoice = -1;
    volumeEntry = sChannelVolumes;
    voiceIdPtr = sChannelVoiceIds;
    do {
        if (*voiceIdPtr != noVoice) {
            setVoiceVolumeLocked(*voiceIdPtr, volumeEntry[3]);
        }
        volumeEntry += 4;
        voiceIdPtr++;
        channel++;
    } while (channel < 16);
}
