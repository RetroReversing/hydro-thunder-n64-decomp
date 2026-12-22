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

/* Copies five float fields from src into the target block linked from owner at +0xFC, if one is set. */ void func_801F921C(void *owner, void *src) {
    void *target;

    target = M2C_FIELD(owner, M2C_UNK **, 0xFC);
    if (target != NULL) {
        M2C_FIELD(target, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x100);
        M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xFC), f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0x104);
        M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xFC), f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 0x108);
        M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xFC), f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x10C);
        M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xFC), f32 *, 0x18) = (f32) M2C_FIELD(src, f32 *, 0x110);
    }
}

