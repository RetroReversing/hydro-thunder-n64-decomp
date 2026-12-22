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

void resetGlowEffect(void *); /* matched callee */
M2C_UNK initGlowModelPair(s32, M2C_UNK);                /* extern */
M2C_UNK initGlowModelTable(s32, M2C_UNK);                /* extern */
s32 allocZeroed(M2C_UNK);                         /* extern */

/* Allocates a zeroed 0x64-byte glow effect, initialises its model pair with glowType, and stores it in the owner at +0x43C, resetting it. */ void createGlowEffect(void *owner, M2C_UNK glowType) {
    s32 effect;

    effect = allocZeroed(0x64);
    if (effect != 0) {
        initGlowModelPair(effect + 0xC, glowType);
        initGlowModelTable(effect + 0x18, glowType);
        M2C_FIELD(owner, s32 *, 0x43C) = effect;
        resetGlowEffect(owner);
    }
}

