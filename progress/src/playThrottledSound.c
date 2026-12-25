void playPrioritySound(s32);
extern u32 sLastSoundSineIndex;
extern u32 gSineIndex;

/* For soundIndex below 6, plays priority sound soundIndex + 10 once the sine index has advanced at least 0x25 since the last play. */ void playThrottledSound(u32 soundIndex) {
    if ((soundIndex < 6U) && ((u32) gSineIndex >= (u32) (sLastSoundSineIndex + 0x25))) {
        sLastSoundSineIndex = gSineIndex;
        playPrioritySound(soundIndex + 0xA);
    }
}
