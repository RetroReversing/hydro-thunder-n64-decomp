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

M2C_UNK vec3Sub(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK vec3Cross(s32, void *, M2C_UNK *);      /* extern */
M2C_UNK vec3Add(s32, void *);                 /* extern */

/* Writes into out the cross product of the hull's 0x94 vector with (point minus the hull value at 0xE0), then adds the hull's 0x88 vector. */ void func_801EDFDC(s32 out, const void *hull, M2C_UNK point) {
    u8 delta[0x10];

    vec3Sub(delta, point, M2C_FIELD(hull, const s32 *, 0xE0));
    vec3Cross(out, hull + 0x94, delta);
    vec3Add(out, hull + 0x88);
}

