/* Returns the 16-bit modulation value for a voice from modulator slot 2, the list at offset 0x10C (slots are 36 bytes apart from 0xC4). */
s32 computeVoiceModulation(void *voice, void *modList);

s32 getVoiceModulationSlot2(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 268) & 0xFFFF;
}
