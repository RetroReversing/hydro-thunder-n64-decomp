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

M2C_UNK copyVec3();              /* extern */

/* Copies a vec3 block: the vec3 at +0, the scale at +0xC and the count at +0x10, then count vec3 points starting at +0x14 with stride 0xC. */ void copyVec3Block(void *dst, void *src) {
    volatile u64 scratch;
    s32 pointOffset;
    u32 pointIndex;

    copyVec3();
    M2C_FIELD(dst, f32 *, 0xC) = (f32) M2C_FIELD(src, f32 *, 0xC);
    M2C_FIELD(dst, u32 *, 0x10) = (u32) M2C_FIELD(src, u32 *, 0x10);
    pointIndex = 0;
    if (M2C_FIELD(src, u32 *, 0x10) != 0) {
        pointOffset = 0x14;
        __repair_rows: {
            copyVec3(dst + pointOffset, src + pointOffset);
            pointIndex += 1;
            pointOffset += 0xC;
        }
if (pointIndex < (u32) M2C_FIELD(src, u32 *, 0x10)) goto __repair_rows;
    }
}

