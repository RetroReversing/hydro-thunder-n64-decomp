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

/* Writes src scaled by scale into dest, one 3-float row at a time, and returns dest. */ void *func_801EEA40(void *dest, void *src, f32 scale) {
    f32 x;
    f32 z;
    f32 y;
    u32 row;
    void *srcRow;
    void *destRow;

    srcRow = src;
    row = 0;
    destRow = dest;
    __repair_rows: {
        x = M2C_FIELD(srcRow, f32 *, 0) * scale;
        y = M2C_FIELD(srcRow, f32 *, 4) * scale;
        z = M2C_FIELD(srcRow, f32 *, 8) * scale;
        srcRow += 0xC;
        row += 1;
        M2C_FIELD(destRow, f32 *, 0) = x;
        M2C_FIELD(destRow, f32 *, 4) = y;
        M2C_FIELD(destRow, f32 *, 8) = z;
        destRow += 0xC;
    }
if (row < 3U) goto __repair_rows;
    return dest;
}

