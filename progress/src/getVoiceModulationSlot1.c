/* Returns the 16-bit modulation value for a voice from modulator slot 1, the list at offset 0xE8 (slots are 36 bytes apart). */
s32 computeVoiceModulation(void *voice, void *modList);

s32 getVoiceModulationSlot1(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 232) & 0xFFFF;
}
