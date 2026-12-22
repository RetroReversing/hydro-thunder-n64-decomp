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

void * evalLinePoint(void *, void *, f32); /* matched callee */
f32 vec2Dist(M2C_UNK *, M2C_UNK *);            /* extern */

/* Sets seg's accumulated length (offset 0x14) to the distance between the midpoints of seg and prev, plus prev's accumulated length. */ void accumulateSegmentLength(void *seg, void *prev) {
    char midA[0x8];
    M2C_UNK midB;

    evalLinePoint(midA, seg, 0.5f);
    evalLinePoint(&midB, prev, 0.5f);
    M2C_FIELD(seg, f32 *, 0x14) = (f32) (vec2Dist(midA, &midB) + M2C_FIELD(prev, f32 *, 0x14));
}
