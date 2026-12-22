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

/* Returns 1 while the effect is in range: a flagged effect stays until 500 units squared, an unflagged one stops at 700 units squared. */ s32 isEffectInRange(void *effect, f32 distSq) {
    s32 var_v0;

    if (M2C_FIELD(effect, s32 *, 0x13C) & 0x800) {
        var_v0 = 0;
        if (distSq < 250000.0f) {
            return 1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 1;
    if (distSq > 490000.0f) {
        var_v0 = 0;
    }
    return var_v0;
}

