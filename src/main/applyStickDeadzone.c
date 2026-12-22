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

/* Stores the raw stick axis, and sets the scaled value to zero inside the 0.075 deadzone or to the rescaled distance past it otherwise. */ void applyStickDeadzone(void *stick, f32 rawAxis) {
    f32 var_fv0;
    s32 aboveMin;
    s32 belowMax;

    M2C_FIELD(stick, f32 *, 8) = rawAxis;
    aboveMin = (!(rawAxis >= -0.075f)) ? 0 : 1;
    belowMax = 1;
    if (!(rawAxis <= 0.075f)) {
        belowMax = 0;
    }
    if (aboveMin & belowMax) {
        M2C_FIELD(stick, f32 *, 0x14) = 0.0f;
        return;
    }
    if (rawAxis > 0.075f) {
        f32 posExcess;
        posExcess = rawAxis - 0.075f;
        M2C_FIELD(stick, f32 *, 0x14) = (f32) (posExcess * 1.081081f);
    } else if (rawAxis < -0.075f) {
        f32 negExcess;
        negExcess = rawAxis - -0.075f;
        M2C_FIELD(stick, f32 *, 0x14) = (f32) (negExcess * 1.081081f);
    }
}

