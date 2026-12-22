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

s32 func_801AEDC4(s32, s32, s32, s32); /* extern */
s32 updateTiltFromDelta(s32, s32, f32, float); /* extern */
extern s32 gCourseIndex;

/* Eases the vehicle's tilt toward a target offset from its field at +0x14 (400 on course 4, 100 elsewhere) at rate 0.4, then runs the follow-up update. */ void updateVehicleTilt(void *vehicle, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 targetTilt;

    if (gCourseIndex != 4) {
        targetTilt = (*(f32 *)((s8 *)vehicle + 0x14)) - 100.0f;
    } else {
        targetTilt = (*(f32 *)((s8 *)vehicle + 0x14)) - 400.0f;
    }
    updateTiltFromDelta(arg1, arg2, targetTilt, 0.4f);
    func_801AEDC4(arg1, arg2, arg3, arg4);
}

