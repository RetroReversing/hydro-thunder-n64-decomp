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

extern s32 D_80278E40;
extern s32 D_80278E44;
extern f32 D_80278E60;
extern f32 D_80278E64;
extern s32 D_80278E68;
extern s32 D_80278E6C;
extern s32 D_80278E78;
extern s32 D_80278E7C;
extern M2C_UNK *gVehicleHudReadyFn;
extern M2C_UNK *gVehicleHudDrawFn;
extern M2C_UNK hudAlwaysReady;
extern M2C_UNK drawVehicleHud;

/* Resets the vehicle HUD state: sets the two counters and scales to their defaults and installs the ready check (hudAlwaysReady) and the draw callback (drawVehicleHud). */ void initVehicleHudState(void) {
    D_80278E40 = 1;
    D_80278E44 = 3;
    gVehicleHudReadyFn = &hudAlwaysReady;
    D_80278E68 = 0;
    D_80278E6C = 0;
    D_80278E78 = 0;
    D_80278E7C = 0;
    gVehicleHudDrawFn = &drawVehicleHud;
    D_80278E60 = 1.0f;
    D_80278E64 = 1.0f;
}

