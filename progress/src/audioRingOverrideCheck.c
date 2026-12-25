/* Override check for the audio ring: returns 0 (no override), so isAudioRingIdle falls through to the voice scan. */
s32 audioRingOverrideCheck(void) {
    return 0;
}
