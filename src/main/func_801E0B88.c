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

/* Works on the object's linked record at +0x10: when arg2 is nonzero, clears bit 0 of the flags at +0x1A4; otherwise stores arg1 at +0x1B8 and sets that bit. */ void func_801E0B88(void *arg0, s32 arg1, s32 arg2) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (arg2 != 0) {
        s32 var_v0;
        var_v0 = M2C_FIELD(temp_a0, s32 *, 0x1A4) & ~1;
        M2C_FIELD(temp_a0, s32 *, 0x1A4) = var_v0;
    } else {
        s32 var_v0;
        M2C_FIELD(temp_a0, s32 *, 0x1B8) = arg1;
        var_v0 = M2C_FIELD(temp_a0, s32 *, 0x1A4) | 1;
        M2C_FIELD(temp_a0, s32 *, 0x1A4) = var_v0;
    }
}

