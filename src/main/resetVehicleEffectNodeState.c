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

extern s32 D_80279E28;
extern s32 D_80279E2C;
extern f32 D_80279E48;
extern f32 D_80279E4C;
extern s32 D_80279E50;
extern s32 D_80279E54;
extern s32 D_80279E60;
extern s32 gEffectStateC;
extern M2C_UNK *D_80279E6C;
extern M2C_UNK *D_80279E70;
extern M2C_UNK alwaysActiveEffectNode;
extern M2C_UNK drawVehicleEffectNode;

/* Resets a vehicle effect-node state block: enables it, sets state 3, clears the counters, sets both scales to 1.0f, and installs alwaysActiveEffectNode and drawVehicleEffectNode as its callbacks. */ void resetVehicleEffectNodeState(void) {
    D_80279E28 = 1;
    D_80279E2C = 3;
    D_80279E6C = &alwaysActiveEffectNode;
    D_80279E50 = 0;
    D_80279E54 = 0;
    D_80279E60 = 0;
    gEffectStateC = 0;
    D_80279E70 = &drawVehicleEffectNode;
    D_80279E48 = 1.0f;
    D_80279E4C = 1.0f;
}

