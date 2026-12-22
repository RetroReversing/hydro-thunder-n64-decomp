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

M2C_UNK drawCombinedPart(s32, void *);                 /* extern */
M2C_UNK drawLodPartList(s32, s32);                    /* extern */
M2C_UNK findLodByDistance(s32, s32 *);                  /* extern */

/* Draws an entity's combined part when its mode is 1, then draws the LOD part list chosen by distance from the matrix stack. */ void drawLodEntity(void *entity) {
    s32 lodLevel;
    s32 lodState;

    lodState = M2C_FIELD(entity, s32 *, 0x43C);
    if (M2C_FIELD(entity, s32 *, 0xC) == 1) {
        drawCombinedPart(lodState + 0xC, M2C_FIELD(entity, M2C_UNK **, 0));
    }
    findLodByDistance(M2C_FIELD(M2C_FIELD(entity, M2C_UNK **, 0), s32 *, 0xC), &lodLevel);
    drawLodPartList(lodState + 0x18, lodLevel);
}

