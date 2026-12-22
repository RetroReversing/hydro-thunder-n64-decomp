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

f32 clampFloat(f32, f32, f32); /* matched callee */
M2C_UNK vec2Normalize(f32 *);                       /* extern */

/* Computes the clamped sine of the angle between the actor's forward direction and the direction to target (2D cross product of unit vectors). The result is left in the float return register by clampFloat. */ /* Returns the clamped sine of the angle from the actor's forward direction to the direction of target, as a 2D cross product of the two unit vectors. */ void headingSineToTarget(void *actor, void *target) {
    f32 fwd[2];
    f32 toTarget[2];

    fwd[0] = M2C_FIELD(actor, f32 *, 0x48);
    fwd[1] = M2C_FIELD(actor, f32 *, 0x50);
    vec2Normalize(fwd);
    toTarget[0] = M2C_FIELD(target, f32 *, 0) - M2C_FIELD(actor, f32 *, 0x24);
    toTarget[1] = M2C_FIELD(target, f32 *, 4) - M2C_FIELD(actor, f32 *, 0x2C);
    vec2Normalize(toTarget);
    clampFloat((fwd[1] * toTarget[0]) - (fwd[0] * toTarget[1]), -1.0f, 1.0f);
}

