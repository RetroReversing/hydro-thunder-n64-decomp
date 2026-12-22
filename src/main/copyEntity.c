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

M2C_UNK copyVec3(void *, void *);              /* extern */

/* Copies one 0x4C-byte entity record from src to dst, including its two vec3 fields. */ void copyEntity(void *dst, void *src) {
    M2C_FIELD(dst, s32 *, 0) = (s32) M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(dst, s32 *, 4) = (s32) M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(dst, f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x24);
    M2C_FIELD(dst, s32 *, 0x3C) = (s32) M2C_FIELD(src, s32 *, 0x3C);
    M2C_FIELD(dst, f32 *, 0x20) = (f32) M2C_FIELD(src, f32 *, 0x20);
    M2C_FIELD(dst, s32 *, 0x28) = (s32) M2C_FIELD(src, s32 *, 0x28);
    M2C_FIELD(dst, s32 *, 0x2C) = (s32) M2C_FIELD(src, s32 *, 0x2C);
    M2C_FIELD(dst, f32 *, 0x34) = (f32) M2C_FIELD(src, f32 *, 0x34);
    M2C_FIELD(dst, s32 *, 0x30) = (s32) M2C_FIELD(src, s32 *, 0x30);
    M2C_FIELD(dst, s32 *, 0x38) = (s32) M2C_FIELD(src, s32 *, 0x38);
    M2C_FIELD(dst, s32 *, 0x40) = (s32) M2C_FIELD(src, s32 *, 0x40);
    M2C_FIELD(dst, s32 *, 0x44) = (s32) M2C_FIELD(src, s32 *, 0x44);
    M2C_FIELD(dst, s32 *, 0x48) = (s32) M2C_FIELD(src, s32 *, 0x48);
    copyVec3(dst + 8, src + 8);
    copyVec3(dst + 0x14, src + 0x14);
}

