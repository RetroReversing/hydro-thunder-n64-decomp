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

M2C_UNK func_8020404C(s32, s32, s32);               /* extern */
s32 updateHeadingAngle(M2C_UNK *);                       /* extern */
s32 getObjectHeading(M2C_UNK *);                       /* extern */
s32 getOrientationAngle(M2C_UNK *);                       /* extern */
M2C_UNK initOrientedPoint(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK refreshOrientationMatrix(M2C_UNK *);                   /* extern */
extern M2C_UNK sHeadingState;
extern M2C_UNK sDefaultVec3;
extern M2C_UNK D_8027A1A4;

/* Re-initializes the orientation block at sHeadingState from its two source vectors, updates it, and passes three values read back from it to func_8020404C. */ void updateTrackOrientation(void) {
    s32 angleB;
    s32 angleA;

    initOrientedPoint(&sHeadingState, &sDefaultVec3, &D_8027A1A4);
    refreshOrientationMatrix(&sHeadingState);
    angleA = updateHeadingAngle(&sHeadingState);
    angleB = getObjectHeading(&sHeadingState);
    func_8020404C(angleA, angleB, getOrientationAngle(&sHeadingState));
}

