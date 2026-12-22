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

s32 soundVoiceReleaseLocked();
/* Releases the three sound voices held by a voice group (slots at offsets 0, 4 and 8), clearing each slot to -1 after release. groupIndex is unused. */ void releaseVoiceGroup(s32 groupIndex, void *group) {
    s32 voice0;
    s32 voice1;
    s32 voice2;

    voice0 = M2C_FIELD(group, s32 *, 0);
    if (voice0 != -1) {
        soundVoiceReleaseLocked(voice0);
        M2C_FIELD(group, s32 *, 0) = -1;
    }
    voice1 = M2C_FIELD(group, s32 *, 4);
    if (voice1 != -1) {
        soundVoiceReleaseLocked(voice1);
        M2C_FIELD(group, s32 *, 4) = -1;
    }
    voice2 = M2C_FIELD(group, s32 *, 8);
    if (voice2 != -1) {
        soundVoiceReleaseLocked(voice2);
        M2C_FIELD(group, s32 *, 8) = -1;
    }
}

