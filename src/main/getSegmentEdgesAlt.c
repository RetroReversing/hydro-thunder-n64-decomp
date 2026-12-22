#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

typedef struct { s32 a; s32 b; } Pair;

M2C_UNK getSegmentStartPoint(s32 *, s32);
M2C_UNK getSegmentEndPoint(s32 *, s32);

/* Writes the start and end edge points of a segment; the flag bit 1 selects the variant that reads the segment through its table. */ void getSegmentEdgesAlt(void *segment, void *startEdge, void *endEdge) {
    Pair startPoint;
    Pair endPoint;
    Pair altEndPoint;
    void *table;

    if (!(M2C_FIELD(segment, s32 *, 0) & 1)) {
        getSegmentStartPoint((s32 *)&startPoint, M2C_FIELD(segment, s32 *, 4));
        *(Pair *)startEdge = startPoint;
        getSegmentEndPoint((s32 *)&endPoint, M2C_FIELD(segment, s32 *, 4));
        *(Pair *)endEdge = endPoint;
        return;
    }
    table = M2C_FIELD(segment, M2C_UNK **, 0x10);
    getSegmentStartPoint((s32 *)&endPoint, M2C_FIELD(*M2C_FIELD(table, void ***, 8), s32 *, 8));
    *(Pair *)startEdge = endPoint;
    getSegmentEndPoint((s32 *)&altEndPoint, M2C_FIELD(M2C_FIELD(((s8 *)M2C_FIELD(table, s8 **, 8) + M2C_FIELD(table, s32 *, 0) * 4), void **, -4), s32 *, 8));
    *(Pair *)endEdge = altEndPoint;
}
