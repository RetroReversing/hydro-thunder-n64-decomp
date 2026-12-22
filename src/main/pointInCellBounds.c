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

/* Returns 1 if the point (x, z) lies inside both edge pairs of the cell, otherwise 0. Each test checks the point against two edge directions, so the point must be on the same side of each edge. */ s32 pointInCellBounds(void *cell, void *edges, f32 x, f32 z) {
    f32 relPos[2];
    f32 dz;
    f32 dzSecond;
    f32 dx;
    f32 dxSecond;
    s32 inside;

    dx = x - M2C_FIELD(cell, f32 *, 0x18);
    relPos[0] = dx;
    dz = z - M2C_FIELD(cell, f32 *, 0x1C);
    relPos[1] = dz;
    inside = 0;
    if (!(((M2C_FIELD(edges, f32 *, 0x14) * dx) - (M2C_FIELD(edges, f32 *, 0x10) * dz)) < 0.0f) && !(((M2C_FIELD(edges, f32 *, 0x1C) * dx) - (M2C_FIELD(edges, f32 *, 0x18) * dz)) < 0.0f)) {
        dxSecond = x - M2C_FIELD(cell, f32 *, 8);
        relPos[0] = dxSecond;
        dzSecond = z - M2C_FIELD(cell, f32 *, 0xC);
        relPos[1] = dzSecond;
        if (!(((M2C_FIELD(edges, f32 *, 0xC) * dxSecond) - (M2C_FIELD(edges, f32 *, 8) * dzSecond)) < 0.0f) && !(((M2C_FIELD(edges, f32 *, 4) * dxSecond) - (M2C_FIELD(edges, f32 *, 0) * dzSecond)) < 0.0f)) {
            inside = 1;
        }
    }
    return inside;
}

