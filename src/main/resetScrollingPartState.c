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

extern s32 D_802790E0;
extern s32 D_802790E4;
extern f32 D_80279100;
extern f32 D_80279104;
extern s32 D_80279108;
extern s32 D_8027910C;
extern s32 D_80279118;
extern s32 gEffectState;
extern M2C_UNK *D_80279124;
extern M2C_UNK *D_80279128;
extern M2C_UNK alwaysActiveScroll;
extern M2C_UNK func_801D02DC;

/* Resets a scrolling-part state block: enables it, sets state 3, clears the counters, sets both scales to 1.0f, and installs alwaysActiveScroll and the func_801D02DC draw callback. */ void resetScrollingPartState(void) {
    D_802790E0 = 1;
    D_802790E4 = 3;
    D_80279124 = &alwaysActiveScroll;
    D_80279108 = 0;
    D_8027910C = 0;
    D_80279118 = 0;
    gEffectState = 0;
    D_80279128 = &func_801D02DC;
    D_80279100 = 1.0f;
    D_80279104 = 1.0f;
}

