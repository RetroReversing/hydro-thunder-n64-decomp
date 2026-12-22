#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

/* Returns how far along an edge of shape (0 to 1) the point (x, y) crosses, found by solving the two line equations. Returns 0 when the edge is parallel to the cast line, and clamps the result to 0..1. */ f32 edgeCrossingFraction(void *shape, f32 x, f32 y) {
    f32 diffs[4];
    f32 dy1;
    f32 dy0;
    f32 dx0;
    f32 numerator;
    f32 t;
    f32 dx1;
    f32 denominator;
    s32 var_v0;
    s32 var_v1;
    void *shapeData;

    shapeData = M2C_FIELD(shape, M2C_UNK **, 0x9C);
    dx0 = x - M2C_FIELD(shapeData, f32 *, 0);
    diffs[0] = dx0;
    dy0 = y - M2C_FIELD(shapeData, f32 *, 4);
    diffs[1] = dy0;
    dx1 = x - M2C_FIELD(shapeData, f32 *, 8);
    diffs[2] = dx1;
    dy1 = y - M2C_FIELD(shapeData, f32 *, 0xC);
    diffs[3] = dy1;
    numerator = (dx0 * M2C_FIELD(shapeData, f32 *, 0x58)) + (dy0 * M2C_FIELD(shapeData, f32 *, 0x5C));
    denominator = (dx1 * M2C_FIELD(shapeData, f32 *, 0x48)) + (dy1 * M2C_FIELD(shapeData, f32 *, 0x4C)) + numerator;
    if ((denominator > 1e-13f) || (denominator < -1e-13f)) {
        t = numerator / denominator;
        if (t < 0.0f) {
            return 0.0f;
        }
        if (t > 1.0f) {
            return 1.0f;
        }
        return t;
    }
    return 0.0f;
}

