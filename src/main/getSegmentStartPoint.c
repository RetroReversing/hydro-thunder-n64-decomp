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

M2C_UNK addVec2(s32 *, void *, M2C_UNK *);    /* extern */
M2C_UNK scaleVec2(M2C_UNK *, void *, s32);      /* extern */

typedef struct { s32 v[2]; } Block2_s32;
/* Writes a segment's start point into out: the 2D point at offset 0 plus the direction at offset 8 scaled by the length at 0x20. */ void *getSegmentStartPoint(void *out, void *segment) {
    s32 sumPoint[2];
    M2C_UNK scaledDir;

    scaleVec2(&scaledDir, segment + 8, M2C_FIELD(segment, s32 *, 0x20));
    addVec2(sumPoint, segment, &scaledDir);
    *((Block2_s32 *) out) = *((Block2_s32 *) (&sumPoint[0]));
    return out;
}

