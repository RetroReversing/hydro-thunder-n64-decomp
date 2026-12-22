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

M2C_UNK vec3Sub(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3Midpoint(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK normalizeVec3OrAxisX(s32);                         /* extern */
M2C_UNK perpendicularXZUnit(M2C_UNK *, M2C_UNK *);        /* extern */

/* Computes a corner normal at cornerPt from the edges to prevPt and nextPt: the two edge results are averaged and normalized into outNormal. */ /* Computes a corner normal at cornerPt from its two edges: each edge gets a unit normal, and their normalized average is written to outNormal. */ void computeCornerNormal(s32 outNormal, M2C_UNK prevPt, M2C_UNK cornerPt, M2C_UNK nextPt) {
    u8 edgeIn[0x10];
    u8 edgeOut[0x10];
    u8 normIn[0x10];
    u8 normOut[0x10];

    vec3Sub(edgeIn, cornerPt, prevPt);
    vec3Sub(edgeOut, nextPt, cornerPt);
    perpendicularXZUnit(normIn, edgeIn);
    perpendicularXZUnit(normOut, edgeOut);
    vec3Midpoint(outNormal, normIn, normOut);
    normalizeVec3OrAxisX(outNormal);
}

