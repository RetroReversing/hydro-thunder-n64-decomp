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

M2C_UNK getSegmentEdges(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK getSegmentEdgesAlt(s32, M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK vec2Sub(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK vec2Midpoint(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK vec2Normalize(s32);                         /* extern */

/* Builds the unit direction across a track segment from the midpoints of its two edges, written to outDir. */ s32 getSegmentDirection(s32 segment, s32 outDir) {
    u8 startEdge[0x8];
    u8 endEdge[0x8];
    u8 altStartEdge[0x8];
    u8 altEndEdge[0x8];
    u8 midEdge[0x8];
    u8 altMidEdge[0x8];

    getSegmentEdgesAlt(segment, altStartEdge, altEndEdge);
    getSegmentEdges(segment, startEdge, endEdge);
    vec2Midpoint(altMidEdge, altStartEdge, altEndEdge);
    vec2Midpoint(midEdge, startEdge, endEdge);
    vec2Sub(outDir, altMidEdge, midEdge);
    vec2Normalize(outDir);
    return outDir;
}

