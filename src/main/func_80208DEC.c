#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

s32 func_8021EE78();

/* Copies the vector at +0x1C into +0x2C, calls func_8021EE78, then copies a nonzero +0x14 into +0x28. */ void func_80208DEC(void *obj) {
    s32 value;

    M2C_FIELD(obj, f32 *, 0x2C) = (f32) M2C_FIELD(obj, f32 *, 0x1C);
    M2C_FIELD(obj, f32 *, 0x30) = (f32) M2C_FIELD(obj, f32 *, 0x20);
    M2C_FIELD(obj, f32 *, 0x34) = (f32) M2C_FIELD(obj, f32 *, 0x24);
    func_8021EE78(obj, 0);
    value = M2C_FIELD(obj, s32 *, 0x14);
    if (value != 0) {
        M2C_FIELD(obj, s32 *, 0x28) = value;
    }
}

