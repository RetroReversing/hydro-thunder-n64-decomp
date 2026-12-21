#include "common.h"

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
s32 func_8022FD2C(M2C_UNK *);                       /* extern */
s32 getObjectHeading(M2C_UNK *);                       /* extern */
s32 getOrientationAngle(M2C_UNK *);                       /* extern */
M2C_UNK initOrientedPoint(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK refreshOrientationMatrix(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8027A0F8;
extern M2C_UNK D_8027A198;
extern M2C_UNK D_8027A1A4;

/* Re-initializes the orientation block at D_8027A0F8 from its two source vectors, updates it, and passes three values read back from it to func_8020404C. */ void updateTrackOrientation(void) {
    s32 angleB;
    s32 angleA;

    initOrientedPoint(&D_8027A0F8, &D_8027A198, &D_8027A1A4);
    refreshOrientationMatrix(&D_8027A0F8);
    angleA = func_8022FD2C(&D_8027A0F8);
    angleB = getObjectHeading(&D_8027A0F8);
    func_8020404C(angleA, angleB, getOrientationAngle(&D_8027A0F8));
}
