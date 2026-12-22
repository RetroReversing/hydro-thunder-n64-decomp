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

f32 distSqVec2(void *, void *); /* matched callee */
/* Returns nonzero when the target is beyond maxDistSq horizontally or more than maxHeightDiff vertically from the boat. */ s32 isTargetOutOfRange(void *boat, f32 maxDistSq, f32 maxHeightDiff) {
    f32 boatPosXZ[2];
    f32 targetPosXZ[2];
    f32 targetY;
    f32 boatY;
    f32 distSq;
    f32 heightDiff;
    s32 tooFar;
    s32 tooHigh;

    boatPosXZ[0] = M2C_FIELD(boat, f32 *, 0x114);
    boatPosXZ[1] = M2C_FIELD(boat, f32 *, 0x11C);
    boatY = M2C_FIELD(boat, f32 *, 0x118);
    targetPosXZ[0] = M2C_FIELD(M2C_FIELD(boat, M2C_UNK **, 0x50), f32 *, 0x24);
    targetPosXZ[1] = M2C_FIELD(M2C_FIELD(boat, M2C_UNK **, 0x50), f32 *, 0x2C);
    targetY = M2C_FIELD(M2C_FIELD(boat, M2C_UNK **, 0x50), f32 *, 0x28);
    distSq = distSqVec2(targetPosXZ, boatPosXZ);
    heightDiff = targetY - boatY;
    if (!(heightDiff >= 0.0f)) {
        heightDiff = -heightDiff;
    }
    tooFar = 1;
    if (!(maxDistSq < distSq)) {
        tooFar = 0;
    }
    tooHigh = 1;
    if (!(maxHeightDiff < heightDiff)) {
        tooHigh = 0;
    }
    return tooFar | tooHigh;
}

