#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Returns the 16-bit modulation value for a voice from modulator slot 1, the list at offset 0xE8 (slots are 36 bytes apart). */
s32 computeVoiceModulation(void *voice, void *modList);

s32 func_80242D5C(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 232) & 0xFFFF;
}

