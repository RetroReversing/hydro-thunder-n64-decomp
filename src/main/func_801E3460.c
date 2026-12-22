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

/* Copies one 8-byte high score entry: the 4-byte initials block and the f32 score at offset 4. */ void func_801E3460(void *dst, void *src) {
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(dst, u8 *, 0) = (u8) M2C_FIELD(src, u8 *, 0);
    M2C_FIELD(dst, u8 *, 1) = (u8) M2C_FIELD(src, u8 *, 1);
    M2C_FIELD(dst, u8 *, 2) = (u8) M2C_FIELD(src, u8 *, 2);
    M2C_FIELD(dst, u8 *, 3) = (u8) M2C_FIELD(src, u8 *, 3);
}

