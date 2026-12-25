/* Returns the 16-bit modulation value for a voice from its modulator list at offset 0x142. */
s32 computeVoiceModulation(void *voice, void *modList);

s32 getVoiceModulationSlot3(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 322) & 0xFFFF;
}
