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

/* Stores a raw axis value at offset 4 and derives its scaled value at offset 0x10, using a wider 0.175 deadzone than setStickAxis. */ void setStickAxisWideDeadzone(void *axis, f32 rawValue) {
    f32 var_fv0;
    s32 notBelowNegEdge;
    s32 notAbovePosEdge;

    M2C_FIELD(axis, f32 *, 4) = rawValue;
    notBelowNegEdge = (!(rawValue >= -0.175f)) ? 0 : 1;
    notAbovePosEdge = 1;
    if (!(rawValue <= 0.175f)) {
        notAbovePosEdge = 0;
    }
    if (notBelowNegEdge & notAbovePosEdge) {
        M2C_FIELD(axis, f32 *, 0x10) = 0.0f;
        return;
    }
    if (rawValue > 0.175f) {
        f32 var_fv0_a1;
        var_fv0_a1 = rawValue - 0.175f;
        M2C_FIELD(axis, f32 *, 0x10) = (f32) (var_fv0_a1 * 1.2121212f);
    } else if (rawValue < -0.175f) {
        f32 var_fv0_a2;
        var_fv0_a2 = rawValue - -0.175f;
        M2C_FIELD(axis, f32 *, 0x10) = (f32) (var_fv0_a2 * 1.2121212f);
    }
}

