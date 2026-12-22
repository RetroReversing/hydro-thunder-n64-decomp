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

s32 func_801AEDC4(s32, s32, s32, s32); /* extern */
s32 updateTiltFromDelta(s32, s32, f32, float); /* extern */

/* Eases the tilt state toward the vehicle's field at +0x14 minus 100 at rate 0.4, then runs the follow-up update with the remaining arguments. */ void updateVehicleTiltDefault(void *vehicle, s32 tilt, s32 unk2, s32 unk3, s32 unk4) {
    updateTiltFromDelta(tilt, unk2, (*(f32 *)((s8 *)vehicle + 0x14)) - 100.0f, 0.4f);
    func_801AEDC4(tilt, unk2, unk3, unk4);
}

