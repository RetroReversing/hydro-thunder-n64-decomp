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

extern s32 D_80279CD8;
extern s32 D_80279CDC;
extern f32 D_80279CF8;
extern f32 D_80279CFC;
extern s32 D_80279D00;
extern s32 D_80279D04;
extern s32 D_80279D10;
extern s32 D_80279D14;
extern M2C_UNK *D_80279D1C;
extern M2C_UNK *D_80279D20;
extern M2C_UNK alwaysActiveLifted;
extern M2C_UNK drawLiftedVehicleOverlay;

/* Resets a lifted-vehicle state block: enables it, sets state 3, clears the counters, sets both scales to 1.0f, and installs alwaysActiveLifted and drawLiftedVehicleOverlay as its callbacks. */ void resetLiftedVehicleState(void) {
    D_80279CD8 = 1;
    D_80279CDC = 3;
    D_80279D1C = &alwaysActiveLifted;
    D_80279D00 = 0;
    D_80279D04 = 0;
    D_80279D10 = 0;
    D_80279D14 = 0;
    D_80279D20 = &drawLiftedVehicleOverlay;
    D_80279CF8 = 1.0f;
    D_80279CFC = 1.0f;
}

