#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK computeVoiceGains(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s32 gAudioVoiceTable;

/* Recomputes the mixer gains of one voice from volume, pan, fade and reverb. Each voice is 0x68 bytes in gAudioVoiceTable: left gain at +0x42, right at +0x40, center at +0x44, reverb at +0x46. */
void setVoiceGains(s32 voiceIndex, M2C_UNK volume, M2C_UNK pan, s32 fade, s32 reverb) {
    s32 voice;

    voice = gAudioVoiceTable + (voiceIndex * 0x68);
    computeVoiceGains(voice + 0x42, voice + 0x40, volume, pan, fade, voice + 0x44, reverb, voice + 0x46);
}

