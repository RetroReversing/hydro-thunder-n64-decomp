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

M2C_UNK func_801AAFBC(s32, void *);                 /* extern */
M2C_UNK drawLodBaseParts(s32, s32);                    /* extern */
M2C_UNK findLodByDistance(s32, s32 *);                  /* extern */

/* Draws an object's level-of-detail parts: when the owner's flag is set, it draws the object's side parts, then picks the LOD level by distance from the current matrix and draws the base parts for that level. */ void drawLodObject(void *owner) {
    s32 lodLevel;
    s32 lodState;

    lodState = M2C_FIELD(owner, s32 *, 0x43C);
    if (M2C_FIELD(owner, s32 *, 0xC) == 1) {
        func_801AAFBC(lodState + 0xC, M2C_FIELD(owner, M2C_UNK **, 0));
    }
    findLodByDistance(M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0), s32 *, 0xC), &lodLevel);
    drawLodBaseParts(lodState + 0x18, lodLevel);
}

