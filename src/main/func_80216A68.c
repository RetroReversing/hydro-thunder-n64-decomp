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

extern void *gCachedCell;
extern void *gCachedCellShape;
extern s32 gCachedShapeData;
extern s32 gCachedShapeDataA;
extern s32 gCachedShapeDataB;

/* Caches a cell, its shape and the shape's data pointers in the gCached* globals for later height lookups. */ void func_80216A68(void *arg0) {
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x9C);
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xD0);
    gCachedCell = arg0;
    gCachedCellShape = temp_v0;
    gCachedShapeData = temp_v1;
    gCachedShapeDataA = temp_v1 + 0x14;
    gCachedShapeDataB = temp_v1 + 0x40;
}

