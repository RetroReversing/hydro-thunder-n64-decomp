#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Returns the 16-bit modulation value for a voice from its modulator list at offset 0x142. */
s32 computeVoiceModulation(void *voice, void *modList);

s32 func_80242DFC(void *voice) {
    return computeVoiceModulation(voice, (u8 *)voice + 322) & 0xFFFF;
}

