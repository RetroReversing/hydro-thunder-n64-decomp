#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 scaleVolumeLevel(s32);
s32 scaleToVolume7Bit(s32);
s32 setVoiceVolumeLocked(s32, u8);
s32 allocSoundVoice(s32, s32, s32);
s32 stopChannelVoice(s32, s32);
extern s32 sChannelVoiceIds[];
extern s32 sChannelVolumes[];
extern s32 sChannelFlags[];

/* Starts a voice on a mixer channel: stops any voice already there, then configures and plays the new one, storing its id, volume and flags per channel. */ void startChannelVoice(s32 channel, s32 arg1, s32 flags, u32 rawVolume) {
    s32 *voiceIds;
    s32 *voiceSlot;
    s32 voiceId;
    s32 flagsMasked;
    s32 volume;

    voiceIds = sChannelVoiceIds;
    voiceSlot = voiceIds + channel;
    flagsMasked = flags & 0xBFFFFFFF;
    if (*voiceSlot != -1) {
        stopChannelVoice(channel, arg1);
    }
    if (flags & 0x40000000) {
        volume = scaleToVolume7Bit((s32) (rawVolume >> 1));
        *voiceSlot = allocSoundVoice((flagsMasked - 1) & 0xFFFF, 0xFF, 0x40);
    } else {
        *voiceSlot = allocSoundVoice((flagsMasked - 1) & 0xFFFF, scaleVolumeLevel(0x7F) & 0xFF, 0x40);
        volume = (s32) (rawVolume >> 1);
    }
    voiceId = sChannelVoiceIds[channel];
    if (voiceId != -1) {
        setVoiceVolumeLocked(voiceId, volume & 0xFF);
        sChannelVolumes[channel] = volume;
        sChannelFlags[channel] = flags;
    }
}

