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

M2C_UNK mat3MulVec3(f32 *, s32, M2C_UNK);         /* extern */

/* Moves an object by a local-space offset: the offset is rotated by the object's 3x3 transform and added to its position at +0x70. */ void moveByLocalOffset(void *obj, M2C_UNK localOffset) {
    f32 worldOffset[3];

    mat3MulVec3(worldOffset, M2C_FIELD(obj, s32 *, 0xE0) + 0xC, localOffset);
    M2C_FIELD(obj, f32 *, 0x70) = (f32) (M2C_FIELD(obj, f32 *, 0x70) + worldOffset[0]);
    M2C_FIELD(obj, f32 *, 0x74) = (f32) (M2C_FIELD(obj, f32 *, 0x74) + worldOffset[1]);
    M2C_FIELD(obj, f32 *, 0x78) = (f32) (M2C_FIELD(obj, f32 *, 0x78) + worldOffset[2]);
}

