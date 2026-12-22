#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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

M2C_UNK setIdentityMatrix3x3();
extern M2C_UNK gSineTable;

/* Resets mtx to the default matrix, then fills the 2x2 rotation part (cos, sin, -sin, cos) for angle using gSineTable; a quarter turn offsets the lookup to get cos. */ void * buildPitchMatrix(void *mtx, s32 angle) {
    f32 cosVal;
    f32 sinVal;
    s32 pad[2];

    setIdentityMatrix3x3();
    sinVal = *((f32 *)((s8 *)&gSineTable + ((angle >> 2) & 0x3FFC)));
    cosVal = *((f32 *)((s8 *)&gSineTable + (((s32) (angle + 0x4000) >> 2) & 0x3FFC)));
    M2C_FIELD(mtx, f32 *, 0x20) = cosVal;
    M2C_FIELD(mtx, f32 *, 0x10) = cosVal;
    M2C_FIELD(mtx, f32 *, 0x14) = sinVal;
    M2C_FIELD(mtx, f32 *, 0x1C) = (f32) -sinVal;
    return mtx;
}

