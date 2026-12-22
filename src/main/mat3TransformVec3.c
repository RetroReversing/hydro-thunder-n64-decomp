#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

/* Writes dst = M * vec for a 3x3 matrix stored as three 0xC-byte rows; each output component is one row dotted with vec. */ void *mat3TransformVec3(void *dst, void *mat, void *vec) {
    f32 outX;
    f32 outY;
    f32 outZ;

    outX = (f32) ((M2C_FIELD(mat, f32 *, 0) * M2C_FIELD(vec, f32 *, 0)) + (M2C_FIELD(mat, f32 *, 4) * M2C_FIELD(vec, f32 *, 4)) + (M2C_FIELD(mat, f32 *, 8) * M2C_FIELD(vec, f32 *, 8)));
    outY = (f32) ((M2C_FIELD(mat, f32 *, 0xC) * M2C_FIELD(vec, f32 *, 0)) + (M2C_FIELD(mat, f32 *, 0x10) * M2C_FIELD(vec, f32 *, 4)) + (M2C_FIELD(mat, f32 *, 0x14) * M2C_FIELD(vec, f32 *, 8)));
    outZ = (f32) ((M2C_FIELD(mat, f32 *, 0x18) * M2C_FIELD(vec, f32 *, 0)) + (M2C_FIELD(mat, f32 *, 0x1C) * M2C_FIELD(vec, f32 *, 4)) + (M2C_FIELD(mat, f32 *, 0x20) * M2C_FIELD(vec, f32 *, 8)));
    M2C_FIELD(dst, f32 *, 0) = outX;
    M2C_FIELD(dst, f32 *, 4) = outY;
    M2C_FIELD(dst, f32 *, 8) = outZ;
    return dst;
}

