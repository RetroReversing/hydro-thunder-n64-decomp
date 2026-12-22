#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 soundVoiceReleaseLocked(s32);
extern s32 sChannelVoiceIds[];
extern s32 sChannelVolumes[];
extern s32 sChannelFlags[];

/* Releases the voice playing on a channel, if any, and clears that channel's volume and flags. */ void stopChannelVoice(s32 channel) {
    if (sChannelVoiceIds[channel] != -1) {
        soundVoiceReleaseLocked(sChannelVoiceIds[channel]);
        sChannelVoiceIds[channel] = -1;
        sChannelVolumes[channel] = 0;
        sChannelFlags[channel] = 0;
    }
}

