#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

/* Writes dst = M^T * vec, where M is the 3x3 part of a transform stored as three 0xC-byte rows, so each output component sums one column of M against vec. */ void *mat3MulVec3(void *dst, void *mat, void *vec) {
    f32 outX;
    f32 outY;
    f32 outZ;
    f32 y;
    f32 x;
    f32 z;

    
    
    
    outX = (f32) (((*(f32 *)((s8 *)mat + 0)) * ((*(f32 *)((s8 *)vec + 0)))) + ((*(f32 *)((s8 *)mat + 0xC)) * ((*(f32 *)((s8 *)vec + 4)))) + ((*(f32 *)((s8 *)mat + 0x18)) * ((*(f32 *)((s8 *)vec + 8)))));
    outY = (f32) (((*(f32 *)((s8 *)mat + 4)) * ((*(f32 *)((s8 *)vec + 0)))) + ((*(f32 *)((s8 *)mat + 0x10)) * ((*(f32 *)((s8 *)vec + 4)))) + ((*(f32 *)((s8 *)mat + 0x1C)) * ((*(f32 *)((s8 *)vec + 8)))));
    outZ = (f32) (((*(f32 *)((s8 *)mat + 8)) * ((*(f32 *)((s8 *)vec + 0)))) + ((*(f32 *)((s8 *)mat + 0x14)) * ((*(f32 *)((s8 *)vec + 4)))) + ((*(f32 *)((s8 *)mat + 0x20)) * ((*(f32 *)((s8 *)vec + 8)))));
    (*(f32 *)((s8 *)dst + 0)) = outX;
    (*(f32 *)((s8 *)dst + 4)) = outY;
    (*(f32 *)((s8 *)dst + 8)) = outZ;
    return dst;
}

