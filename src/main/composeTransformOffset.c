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

/* Composes srcXf with offsetXf into outXf: the translation becomes the rotated offset plus src's translation, and the 0x54 vector is summed. */ void composeTransformOffset(void *outXf, void *srcXf, void *offsetXf) {
    f32 sumVec;
    s32 row;
    void *outRow;
    void *offsetRow;
    void *srcRow;

    row = 0;
    offsetRow = offsetXf;
    srcRow = srcXf;
    do {
outRow = outXf;
    __repair_rows: {
        M2C_FIELD(outRow, f32 *, 0) = (f32) M2C_FIELD(srcRow, f32 *, 0);
        M2C_FIELD(outRow, f32 *, 0xC) = (f32) M2C_FIELD(srcRow, f32 *, 0xC);
        M2C_FIELD(outRow, f32 *, 0x18) = (f32) M2C_FIELD(srcRow, f32 *, 0x18);
        M2C_FIELD(outRow, f32 *, 0x24) = (f32) ((M2C_FIELD(srcRow, f32 *, 0) * M2C_FIELD(offsetXf, f32 *, 0x24)) + (M2C_FIELD(srcRow, f32 *, 0xC) * M2C_FIELD(offsetXf, f32 *, 0x28)) + (M2C_FIELD(srcRow, f32 *, 0x18) * M2C_FIELD(offsetXf, f32 *, 0x2C)) + M2C_FIELD(srcRow, f32 *, 0x24));
        M2C_FIELD(outRow, f32 *, 0x30) = (f32) M2C_FIELD(srcRow, f32 *, 0x30);
        M2C_FIELD(outRow, f32 *, 0x3C) = (f32) M2C_FIELD(srcRow, f32 *, 0x3C);
        M2C_FIELD(outRow, f32 *, 0x48) = (f32) M2C_FIELD(srcRow, f32 *, 0x48);
        row += 1;
        sumVec = M2C_FIELD(srcRow, f32 *, 0x54) + M2C_FIELD(offsetRow, f32 *, 0x54);
        offsetRow += 4;
        srcRow += 4;
        M2C_FIELD(outRow, f32 *, 0x54) = sumVec;
        outRow += 4;
    }
if (row < 3) goto __repair_rows;
} while (0);
    M2C_FIELD(outXf, f32 *, 0x60) = (f32) M2C_FIELD(srcXf, f32 *, 0x60);
    {
      __typeof__(((f32) M2C_FIELD(srcXf, f32 *, 0x64)) + 0) callArg = (f32) M2C_FIELD(srcXf, f32 *, 0x64);
      M2C_FIELD(outXf, s32 *, 0x68) = 0;
      M2C_FIELD(outXf, f32 *, 0x64) = callArg;
    }
}

