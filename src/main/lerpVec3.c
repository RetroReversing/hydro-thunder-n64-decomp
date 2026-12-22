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

/* Linearly interpolates the 3-float vector from -> to by t into out: out = from * (1 - t) + to * t. */
void lerpVec3(void *out, void *from, void *to, f32 t) {
    f32 oneMinusT;

    M2C_FIELD(out, f32 *, 0) = (f32) ((t * M2C_FIELD(to, f32 *, 0)) + ((oneMinusT = 1.0f - t) * M2C_FIELD(from, f32 *, 0)));
    M2C_FIELD(out, f32 *, 4) = (f32) ((t * M2C_FIELD(to, f32 *, 4)) + (oneMinusT * M2C_FIELD(from, f32 *, 4)));
    M2C_FIELD(out, f32 *, 8) = (f32) ((t * M2C_FIELD(to, f32 *, 8)) + (oneMinusT * M2C_FIELD(from, f32 *, 8)));
}
