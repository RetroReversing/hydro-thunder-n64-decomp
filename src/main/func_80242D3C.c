#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002CE8C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096D1C in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 computeVoiceModulation(s32 voice, s32);

/* Returns the low 16 bits of the modulation computed for this voice at offset 214. */
s32 func_80242D3C(s32 voice) {
    return computeVoiceModulation(voice, voice + 214) & 0xFFFF;
}
