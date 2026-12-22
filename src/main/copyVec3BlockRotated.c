#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

/* Copies four Vec3 rows from src to dst with the last row moved to the front (dst row 0 = src row 3, others shift down one row). */ void *copyVec3BlockRotated(void *dst, const void *src) {
    f32 elem0;
    f32 elem1;
    f32 elem2;
    f32 elem3;
    f32 elem4;
    f32 elem5;
    f32 elem6;
    f32 elem7;
    f32 elem8;
    f32 elem9;
    f32 elem10;
    f32 elem11;

    elem9 = M2C_FIELD(src, const f32 *, 0x24);
    elem10 = M2C_FIELD(src, const f32 *, 0x28);
    elem11 = M2C_FIELD(src, const f32 *, 0x2C);
    elem0 = M2C_FIELD(src, const f32 *, 0);
    elem1 = M2C_FIELD(src, const f32 *, 4);
    elem2 = M2C_FIELD(src, const f32 *, 8);
    elem3 = M2C_FIELD(src, const f32 *, 0xC);
    elem4 = M2C_FIELD(src, const f32 *, 0x10);
    elem5 = M2C_FIELD(src, const f32 *, 0x14);
    elem6 = M2C_FIELD(src, const f32 *, 0x18);
    elem7 = M2C_FIELD(src, const f32 *, 0x1C);
    elem8 = M2C_FIELD(src, const f32 *, 0x20);
    M2C_FIELD(dst, f32 *, 0) = elem9;
    M2C_FIELD(dst, f32 *, 4) = elem10;
    M2C_FIELD(dst, f32 *, 8) = elem11;
    M2C_FIELD(dst, f32 *, 0xC) = elem0;
    M2C_FIELD(dst, f32 *, 0x10) = elem1;
    M2C_FIELD(dst, f32 *, 0x14) = elem2;
    M2C_FIELD(dst, f32 *, 0x18) = elem3;
    M2C_FIELD(dst, f32 *, 0x1C) = elem4;
    M2C_FIELD(dst, f32 *, 0x20) = elem5;
    M2C_FIELD(dst, f32 *, 0x24) = elem6;
    M2C_FIELD(dst, f32 *, 0x28) = elem7;
    M2C_FIELD(dst, f32 *, 0x2C) = elem8;
    return dst;
}

