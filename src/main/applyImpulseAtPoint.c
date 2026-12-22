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

f32 * vec3Sub(f32 *, f32 *, f32 *); /* matched callee */
M2C_UNK vec3Cross(f32 *, f32 *, void *);        /* extern */

/* Moves body by impulse and adds the torque (centre-to-point vector crossed with impulse) to its angular term at +0x7C. */ void applyImpulseAtPoint(void *body, f32 *point, void *impulse) {
    f32 __repair_store_0;
    f32 __repair_store_1;
    f32 __repair_store_2;
    char centerToPoint[0x10];
    f32 torque[3];

    __repair_store_0 = (f32) (M2C_FIELD(body, f32 *, 0x70) + M2C_FIELD(impulse, f32 *, 0));
    __repair_store_1 = (f32) (M2C_FIELD(body, f32 *, 0x74) + M2C_FIELD(impulse, f32 *, 4));
    __repair_store_2 = (f32) (M2C_FIELD(body, f32 *, 0x78) + M2C_FIELD(impulse, f32 *, 8));
    M2C_FIELD(body, f32 *, 0x70) = __repair_store_0;
    M2C_FIELD(body, f32 *, 0x74) = __repair_store_1;
    M2C_FIELD(body, f32 *, 0x78) = __repair_store_2;
    vec3Sub(centerToPoint, point, M2C_FIELD(body, f32 **, 0xE0));
    vec3Cross(torque, centerToPoint, impulse);
    M2C_FIELD(body, f32 *, 0x7C) = (f32) (M2C_FIELD(body, f32 *, 0x7C) + torque[0]);
    M2C_FIELD(body, f32 *, 0x80) = (f32) (M2C_FIELD(body, f32 *, 0x80) + torque[1]);
    M2C_FIELD(body, f32 *, 0x84) = (f32) (M2C_FIELD(body, f32 *, 0x84) + torque[2]);
}

