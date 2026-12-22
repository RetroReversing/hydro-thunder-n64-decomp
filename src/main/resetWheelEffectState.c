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

extern s32 D_80277EB8;
extern s32 D_80277EBC;
extern f32 D_80277ED8;
extern f32 D_80277EDC;
extern s32 D_80277EE0;
extern s32 D_80277EE4;
extern s32 D_80277EF0;
extern s32 D_80277EF4;
extern M2C_UNK *D_80277EFC;
extern M2C_UNK *D_80277F00;
extern M2C_UNK alwaysActive;
extern M2C_UNK func_801C8E1C;

/* Resets the wheel-effect state globals: enables the effect, sets its state to 3, clears the counters and timers, sets both scales to 1.0f, and installs alwaysActive and the draw callback. */ void resetWheelEffectState(void) {
    D_80277EB8 = 1;
    D_80277EBC = 3;
    D_80277EFC = &alwaysActive;
    D_80277EE0 = 0;
    D_80277EE4 = 0;
    D_80277EF0 = 0;
    D_80277EF4 = 0;
    D_80277F00 = &func_801C8E1C;
    D_80277ED8 = 1.0f;
    D_80277EDC = 1.0f;
}

