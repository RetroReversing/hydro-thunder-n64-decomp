#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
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

M2C_UNK func_801F08E4();                            /* extern */
extern M2C_UNK gSineTable;

/* Resets the 3x3 block at matrix, then writes a rotation about Y for angle (65536 units per turn) using gSineTable. */ void * setRotationFromSine(void *matrix, s32 angle) {
    M2C_UNK *sineTable;
    f32 cosine;
    f32 sine;

    func_801F08E4();
    sineTable = &gSineTable;
    sine = *((f32 *)((s8 *)sineTable + ((angle >> 2) & 0x3FFC)));
    cosine = *((f32 *)((s8 *)sineTable + (((s32) (angle + 0x4000) >> 2) & 0x3FFC)));
    M2C_FIELD(matrix, f32 *, 0x2C) = cosine;
    M2C_FIELD(matrix, f32 *, 0xC) = cosine;
    M2C_FIELD(matrix, f32 *, 0x24) = sine;
    M2C_FIELD(matrix, f32 *, 0x14) = (f32) -sine;
    return matrix;
}

