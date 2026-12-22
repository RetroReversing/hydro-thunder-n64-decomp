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

extern s32 D_80278C78;
extern s32 D_80278C7C;
extern f32 D_80278C98;
extern f32 D_80278C9C;
extern s32 D_80278CA0;
extern s32 D_80278CA4;
extern s32 D_80278CB0;
extern s32 D_80278CB4;
extern M2C_UNK *D_80278CBC;
extern M2C_UNK *D_80278CC0;
extern M2C_UNK alwaysActiveTrail;
extern M2C_UNK func_801CD2D0;

/* Resets a wheel-trail state block: enables it, sets state 3, clears the counters, sets both scales to 1.0f, and installs alwaysActiveTrail and the draw callback. */ void resetWheelTrailState(void) {
    D_80278C78 = 1;
    D_80278C7C = 3;
    D_80278CBC = &alwaysActiveTrail;
    D_80278CA0 = 0;
    D_80278CA4 = 0;
    D_80278CB0 = 0;
    D_80278CB4 = 0;
    D_80278CC0 = &func_801CD2D0;
    D_80278C98 = 1.0f;
    D_80278C9C = 1.0f;
}

