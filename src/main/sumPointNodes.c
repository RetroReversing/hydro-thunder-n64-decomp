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

M2C_UNK loadIdentityMatrix();                            /* extern */

/* Resets dest to identity, then sets its two vector slots (0x24 and 0x54) to the component-wise sums of first and second, and sets the unit scale fields. */ void sumPointNodes(void *dest, void *first, void *second) {
    f32 sum;
    s32 i;
    void *secondPtr;
    void *firstPtr;
    void *destPtr;

    firstPtr = first;
    secondPtr = second;
    loadIdentityMatrix();
    i = 0;
    destPtr = dest;
    __repair_rows: {
        M2C_FIELD(destPtr, f32 *, 0x24) = (f32) (M2C_FIELD(firstPtr, f32 *, 0x24) + M2C_FIELD(secondPtr, f32 *, 0x24));
        i += 1;
        sum = M2C_FIELD(secondPtr, f32 *, 0x54) + M2C_FIELD(firstPtr, f32 *, 0x54);
        secondPtr += 4;
        firstPtr += 4;
        M2C_FIELD(destPtr, f32 *, 0x54) = sum;
        destPtr += 4;
    }
if (i < 3) goto __repair_rows;
    M2C_FIELD(dest, s32 *, 0x68) = 1;
    M2C_FIELD(dest, f32 *, 0x64) = 1.0f;
    M2C_FIELD(dest, f32 *, 0x60) = 1.0f;
}

