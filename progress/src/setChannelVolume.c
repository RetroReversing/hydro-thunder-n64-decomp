s32 scaleToVolume7Bit(s32);
s32 setVoiceVolumeLocked(s32, u8);
extern s32 sChannelVoiceIds[];
extern s32 sChannelVolumes[];
extern s32 sChannelFlags[];

void setChannelVolume(s32 channel, u32 volume) {
    if (sChannelVoiceIds[channel] != -1) {
        if (sChannelFlags[channel] & 0x40000000) {
            volume = scaleToVolume7Bit(volume >> 1);
        } else {
            volume >>= 1;
        }
        setVoiceVolumeLocked(sChannelVoiceIds[channel], volume);
        sChannelVolumes[channel] = volume;
    }
}
