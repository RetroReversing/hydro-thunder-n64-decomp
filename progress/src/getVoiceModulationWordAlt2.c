/* identical to func_8002CF0C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096D9C in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 computeVoiceModulation(s32, s32);

/* Returns the low 16 bits of the modulation computed for this voice at offset 286. */
s32 getVoiceModulationWordAlt2(s32 voice) { return computeVoiceModulation(voice, voice + 286) & 0xffff; }
