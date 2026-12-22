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

f32 * vec3ScaleAxes(f32 *, f32, f32, f32); /* matched callee */
M2C_UNK computeBoundsExtents(M2C_UNK, f32 *, f32 *);       /* extern */
M2C_UNK buildSplinePatch(s32, f32 *, f32 *, f32, f32); /* extern */

/* Builds the min and max corners of the object's points (or a radius box when
 * it has fewer than four points), scales both by (scaleX, scaleY, scaleZ), and
 * builds the spline patch for the range [t0, t1]. */
void setupScaledSplinePatch(s32 patch, M2C_UNK object, f32 scaleX, f32 scaleY, f32 scaleZ, f32 t0, f32 t1) {
    u8 minCorner[0x10];
    u8 maxCorner[0x10];

    computeBoundsExtents(object, maxCorner, minCorner);
    vec3ScaleAxes(minCorner, scaleX, scaleY, scaleZ);
    vec3ScaleAxes(maxCorner, scaleX, scaleY, scaleZ);
    buildSplinePatch(patch, minCorner, maxCorner, t0, t1);
}
