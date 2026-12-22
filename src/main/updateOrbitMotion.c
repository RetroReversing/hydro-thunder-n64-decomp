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

M2C_UNK setMatrixFromAngles(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern s32 gOrbitSpeed;
extern M2C_UNK gSineTable;

/* Advances the orbit angle stored at object+0x10 by gOrbitSpeed, places the
 * object on an ellipse around the orbit's base point (X/Z radius 225, Y 90),
 * then rebuilds the object's transform. */
void updateOrbitMotion(void *object) {
    M2C_UNK *sineBase;
    f32 sinValue;
    s32 angle;
    void *orbit;

    orbit = M2C_FIELD(object, M2C_UNK **, 0x10);
    angle = M2C_FIELD(orbit, s32 *, 0) + (gOrbitSpeed << 8);
    M2C_FIELD(orbit, s32 *, 0) = angle;
    sineBase = &gSineTable;
    sinValue = *((f32 *)((s8 *)sineBase + ((angle >> 2) & 0x3FFC)));
    M2C_FIELD(object, f32 *, 0x24) = (f32) ((*((f32 *)((s8 *)sineBase + (((s32) (angle + 0x4000) >> 2) & 0x3FFC))) * 225.0f) + M2C_FIELD(orbit, f32 *, 4));
    M2C_FIELD(object, f32 *, 0x2C) = (f32) ((sinValue * 225.0f) + M2C_FIELD(orbit, f32 *, 0xC));
    M2C_FIELD(object, f32 *, 0x28) = (f32) ((sinValue * 90.0f) + M2C_FIELD(orbit, f32 *, 8));
    setMatrixFromAngles(object + 0x24, -M2C_FIELD(orbit, s32 *, 0), 0, 0x1002);
    func_802217C0(object, 0);
}
