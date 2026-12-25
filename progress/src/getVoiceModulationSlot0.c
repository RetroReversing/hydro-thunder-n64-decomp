/* Returns the 16-bit modulation value for a voice from modulator slot 0, the list at offset 0xC4 (slots are 36 bytes apart). */
s32 computeVoiceModulation(void *voice, void *modList);

s32 getVoiceModulationSlot0(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 196) & 0xFFFF;
}
