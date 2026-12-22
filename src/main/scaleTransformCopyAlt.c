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

/* Copies the source transform into dst, scaling the 3x3 rows and the offset by two factors from scales (the other pairing of scale factors from scaleTransformCopy). */ void scaleTransformCopyAlt(void *dst, void *scales, void *src) {
    f32 scaleB;
    f32 scaledCell;
    f32 scaleA;
    s32 row;
    void *dstRow;
    void *srcRow;

    scaleA = M2C_FIELD(scales, f32 *, 0x60);
    scaleB = M2C_FIELD(scales, f32 *, 0x64);
    row = 0;
    dstRow = dst;
    srcRow = src;
    __repair_rows: {
        M2C_FIELD(dstRow, f32 *, 0) = (f32) (M2C_FIELD(srcRow, f32 *, 0) * scaleA);
        M2C_FIELD(dstRow, f32 *, 4) = (f32) (M2C_FIELD(srcRow, f32 *, 4) * scaleA);
        M2C_FIELD(dstRow, f32 *, 8) = (f32) (M2C_FIELD(srcRow, f32 *, 8) * scaleA);
        M2C_FIELD(dstRow, f32 *, 0x30) = (f32) (M2C_FIELD(srcRow, f32 *, 0x30) * scaleB);
        M2C_FIELD(dstRow, f32 *, 0x34) = (f32) (M2C_FIELD(srcRow, f32 *, 0x34) * scaleB);
        scaledCell = M2C_FIELD(srcRow, f32 *, 0x38) * scaleB;
        row += 1;
        srcRow += 0xC;
        M2C_FIELD(dstRow, f32 *, 0x38) = scaledCell;
        dstRow += 0xC;
    }
if (row < 3) goto __repair_rows;
    M2C_FIELD(dst, f32 *, 0x24) = (f32) (M2C_FIELD(src, f32 *, 0x24) * scaleA);
    M2C_FIELD(dst, f32 *, 0x28) = (f32) (M2C_FIELD(src, f32 *, 0x28) * scaleA);
    M2C_FIELD(dst, f32 *, 0x2C) = (f32) (M2C_FIELD(src, f32 *, 0x2C) * scaleA);
    M2C_FIELD(dst, f32 *, 0x54) = (f32) M2C_FIELD(src, f32 *, 0x54);
    M2C_FIELD(dst, f32 *, 0x58) = (f32) M2C_FIELD(src, f32 *, 0x58);
    M2C_FIELD(dst, f32 *, 0x5C) = (f32) M2C_FIELD(src, f32 *, 0x5C);
    M2C_FIELD(dst, f32 *, 0x60) = (f32) (scaleA * M2C_FIELD(src, f32 *, 0x60));
    {
      __typeof__(((f32) (scaleB * M2C_FIELD(src, f32 *, 0x64))) + 0) callArg = (f32) (scaleB * M2C_FIELD(src, f32 *, 0x64));
      M2C_FIELD(dst, s32 *, 0x68) = 0;
      M2C_FIELD(dst, f32 *, 0x64) = callArg;
    }
}

