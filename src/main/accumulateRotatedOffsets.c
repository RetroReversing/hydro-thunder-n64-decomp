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

M2C_UNK mat3MulVec3();       /* extern */
M2C_UNK vec3Cross(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */

/* Adds the object's rotation-matrix transform of the offset vector to its position (+0x70), and of the cross product of axis and offset to its second vector (+0x7C). */
void accumulateRotatedOffsets(void *obj, M2C_UNK axis, M2C_UNK offset) {
    char crossBuf[0x10];
    f32 rotCross[3];
    f32 rotOffset[3];

    mat3MulVec3(rotOffset, M2C_FIELD(obj, s32 *, 0xE0) + 0xC, offset);
    M2C_FIELD(obj, f32 *, 0x70) = (f32) (M2C_FIELD(obj, f32 *, 0x70) + rotOffset[0]);
    M2C_FIELD(obj, f32 *, 0x74) = (f32) (M2C_FIELD(obj, f32 *, 0x74) + rotOffset[1]);
    M2C_FIELD(obj, f32 *, 0x78) = (f32) (M2C_FIELD(obj, f32 *, 0x78) + rotOffset[2]);
    vec3Cross(crossBuf, axis, offset);
    mat3MulVec3(rotCross, M2C_FIELD(obj, s32 *, 0xE0) + 0xC, crossBuf);
    M2C_FIELD(obj, f32 *, 0x7C) = (f32) (M2C_FIELD(obj, f32 *, 0x7C) + rotCross[0]);
    M2C_FIELD(obj, f32 *, 0x80) = (f32) (M2C_FIELD(obj, f32 *, 0x80) + rotCross[1]);
    M2C_FIELD(obj, f32 *, 0x84) = (f32) (M2C_FIELD(obj, f32 *, 0x84) + rotCross[2]);
}
