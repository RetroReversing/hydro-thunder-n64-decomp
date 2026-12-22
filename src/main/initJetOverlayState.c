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

extern s32 D_80279B00;
extern s32 D_80279B04;
extern f32 D_80279B20;
extern f32 D_80279B24;
extern s32 D_80279B28;
extern s32 D_80279B2C;
extern s32 D_80279B38;
extern s32 D_80279B3C;
extern M2C_UNK *sJetOverlayReadyCallback;
extern M2C_UNK *sJetOverlayDrawCallback;
extern M2C_UNK jetOverlayAlwaysReady;
extern M2C_UNK drawJetOverlay;

/* Resets the jet overlay state and installs its ready and draw callbacks. */ void initJetOverlayState(void) {
    D_80279B00 = 1;
    D_80279B04 = 3;
    sJetOverlayReadyCallback = &jetOverlayAlwaysReady;
    D_80279B28 = 0;
    D_80279B2C = 0;
    D_80279B38 = 0;
    D_80279B3C = 0;
    sJetOverlayDrawCallback = &drawJetOverlay;
    D_80279B20 = 1.0f;
    D_80279B24 = 1.0f;
}

