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

M2C_UNK setIdentityMatrix3x3();                            /* extern */
extern M2C_UNK gSineTable;

/* Fills the 2x2 rotation block of matrix (row-major 3x3 floats) for a 16-bit angle (0x10000 = full turn), using gSineTable for sin and cos. */ void * setRotationMatrix2D(void *matrix, s32 angle) {
    M2C_UNK *sineBase;
    f32 cosVal;
    f32 sinVal;

    setIdentityMatrix3x3();
    sineBase = &gSineTable;
    sinVal = *((f32 *)((s8 *)sineBase + ((angle >> 2) & 0x3FFC)));
    cosVal = *((f32 *)((s8 *)sineBase + (((s32) (angle + 0x4000) >> 2) & 0x3FFC)));
    M2C_FIELD(matrix, f32 *, 0x10) = cosVal;
    M2C_FIELD(matrix, f32 *, 0) = cosVal;
    M2C_FIELD(matrix, f32 *, 4) = sinVal;
    M2C_FIELD(matrix, f32 *, 0xC) = (f32) -sinVal;
    return matrix;
}

