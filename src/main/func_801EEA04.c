#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

/* Copies three consecutive 3-float vectors (36 bytes) from src to dst and returns dst. */ void *func_801EEA04(void *dst, void *src) {
    f32 z;
    f32 x;
    f32 y;
    u32 count;
    void *srcCursor;
    void *dstCursor;

    srcCursor = src;
    count = 0;
    dstCursor = dst;
    __repair_rows: {
        x = M2C_FIELD(srcCursor, f32 *, 0);
        y = M2C_FIELD(srcCursor, f32 *, 4);
        z = M2C_FIELD(srcCursor, f32 *, 8);
        srcCursor += 0xC;
        count += 1;
        M2C_FIELD(dstCursor, f32 *, 0) = x;
        M2C_FIELD(dstCursor, f32 *, 4) = y;
        M2C_FIELD(dstCursor, f32 *, 8) = z;
        dstCursor += 0xC;
    }
if (count < 3U) goto __repair_rows;
    return dst;
}

