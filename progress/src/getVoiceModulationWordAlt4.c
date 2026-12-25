/* identical to func_8002CF6C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096DFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 computeVoiceModulation(s32, s32);

/* Returns the low 16 bits of the modulation computed for this voice at offset 340. */
s32 getVoiceModulationWordAlt4(s32 voice) { return computeVoiceModulation(voice, voice + 340) & 0xffff; }
