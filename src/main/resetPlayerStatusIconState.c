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

extern s32 D_80278AF8;
extern s32 D_80278AFC;
extern f32 D_80278B18;
extern f32 D_80278B1C;
extern s32 D_80278B20;
extern s32 D_80278B24;
extern s32 D_80278B30;
extern s32 D_80278B34;
extern M2C_UNK *D_80278B3C;
extern M2C_UNK *D_80278B40;
extern M2C_UNK alwaysActiveIcon;
extern M2C_UNK drawPlayerStatusIcons;

/* Resets the player-status icon state globals: enables it, sets its state to 3, clears the counters, sets both scales to 1.0f, and installs alwaysActiveIcon and the drawPlayerStatusIcons callback. */ void resetPlayerStatusIconState(void) {
    D_80278AF8 = 1;
    D_80278AFC = 3;
    D_80278B3C = &alwaysActiveIcon;
    D_80278B20 = 0;
    D_80278B24 = 0;
    D_80278B30 = 0;
    D_80278B34 = 0;
    D_80278B40 = &drawPlayerStatusIcons;
    D_80278B18 = 1.0f;
    D_80278B1C = 1.0f;
}

