s32 releaseVoiceSlot(s32);
s32 playbackNoopHook(void);
/* Releases voice slots 0 to 3, then runs the playback no-op hook. */ void releaseAllVoiceSlots(void) {
    s32 voiceSlot;

    voiceSlot = 0;
    do {
        releaseVoiceSlot(voiceSlot);
        voiceSlot += 1;
    } while (voiceSlot < 4);
    playbackNoopHook();
}
