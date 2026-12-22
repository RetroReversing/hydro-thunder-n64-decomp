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

M2C_UNK updateLocalVehicle(void);                         /* extern */
M2C_UNK stopLocalLoopingSound();                            /* extern */
M2C_UNK setActiveSlot(s32, s32);                    /* extern */
extern s32 sLocalVehicle;
extern s32 sEffectTrackCell;

/* Makes vehicle the local vehicle when it changes, applies it as the active slot, and returns the previous local vehicle. */ s32 setLocalVehicle(s32 ctx, s32 vehicle) {
    s32 prevVehicle;

    prevVehicle = sLocalVehicle;
    if (vehicle != prevVehicle) {
        sLocalVehicle = vehicle;
        if (vehicle == 0) {
            sEffectTrackCell = 0;
        } else {
            updateLocalVehicle();
        }
    }
    setActiveSlot(ctx, vehicle);
    if (vehicle == 0) {
        stopLocalLoopingSound();
    }
    return prevVehicle;
}

