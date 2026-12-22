#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Returns the 16-bit modulation value for a voice from modulator slot 2, the list at offset 0x10C (slots are 36 bytes apart from 0xC4). */
s32 computeVoiceModulation(void *voice, void *modList);

s32 func_80242D9C(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 268) & 0xFFFF;
}

