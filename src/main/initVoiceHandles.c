#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setVoiceVolumeLocked();
s32 allocSoundVoice();
extern char gVoiceIdsC[];
extern char gVoiceIdsA[];
extern char gVoiceIdsB[];

/* For the given index, opens three voices from the id tables gVoiceIdsA/B/C, stores their handles at +0, +4 and +8 of voices, and clears each handle's state. */ void initVoiceHandles(s32 index, void *voices) {
    s32 byteOffset;
    s32 voice0;
    s32 voice1;
    s32 voice2;

    byteOffset = index * 4;
    voice0 = allocSoundVoice((s32) *(u16 *)(gVoiceIdsA + byteOffset), 0x7F, 0x40);
    M2C_FIELD(voices, s32 *, 0) = voice0;
    setVoiceVolumeLocked(voice0, 0U);
    voice1 = allocSoundVoice((s32) *(u16 *)(gVoiceIdsB + byteOffset), 0x7F, 0x40);
    M2C_FIELD(voices, s32 *, 4) = voice1;
    setVoiceVolumeLocked(voice1, 0U);
    voice2 = allocSoundVoice((s32) *(u16 *)(gVoiceIdsC + byteOffset), 0x7F, 0x40);
    M2C_FIELD(voices, s32 *, 8) = voice2;
    setVoiceVolumeLocked(voice2, 0U);
}

