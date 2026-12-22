#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to initGlowModels (matched), with its names changed by decompdecomp */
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

s32 loadNamedModel(M2C_UNK *);                       /* extern */

/* Loads the two glow models into the object at +0 and +4, then sets four byte fields at +8 to +0xB from base. */ void initGlowModelsAlt(void *glow, s32 base) {
    M2C_FIELD(glow, s32 *, 0) = loadNamedModel("G_FGLOWRDHA");
    M2C_FIELD(glow, s32 *, 4) = loadNamedModel("G_FGLOWBLHA");
    M2C_FIELD(glow, s8 *, 9) = (s8) (base + 4);
    M2C_FIELD(glow, s8 *, 8) = base;
    M2C_FIELD(glow, s8 *, 0xA) = (s8) (base + 0xC);
    M2C_FIELD(glow, s8 *, 0xB) = (s8) (base + 0xF);
}

