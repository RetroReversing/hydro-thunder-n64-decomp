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

/* Maps a sound type to its voice class and flags, written as two words at out; types without an entry get class 0 and flags 0. */ void classifySoundType(void *out, u32 soundType) {
    s32 voiceClass;

    switch (soundType) {
    case 6:
    case 7:
    case 9:
        voiceClass = 5;
block_5:
        M2C_FIELD(out, s32 *, 0) = voiceClass;
        M2C_FIELD(out, s32 *, 4) = 1;
        return;
    case 0:
    case 1:
    case 10:
    case 11:
    case 12:
    case 13:
        M2C_FIELD(out, s32 *, 0) = 6;
        M2C_FIELD(out, s32 *, 4) = 1;
        return;
    case 2:
    case 3:
    case 8:
    case 16:
    case 17:
    case 19:
        M2C_FIELD(out, s32 *, 0) = 4;
        M2C_FIELD(out, s32 *, 4) = 1;
        return;
    case 5:
    case 14:
        M2C_FIELD(out, s32 *, 0) = 4;
        M2C_FIELD(out, s32 *, 4) = 4;
        return;
    case 4:
    case 15:
    case 18:
        M2C_FIELD(out, s32 *, 0) = 4;
        M2C_FIELD(out, s32 *, 4) = 2;
        return;
    default:
        M2C_FIELD(out, s32 *, 0) = 0;
        M2C_FIELD(out, s32 *, 4) = 0;
        return;
    }
}

