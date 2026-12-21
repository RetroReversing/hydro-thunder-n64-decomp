#include "common_local_source_657129997259.h"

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

M2C_UNK mat3MulVec3(M2C_UNK *, s32);              /* extern */
M2C_UNK vec3Cross(s32, void *, M2C_UNK *);      /* extern */
M2C_UNK vec3Add(s32, void *);                 /* extern */

void func_801EDEFC(s32 arg0, const void *arg1) {
    u8 sp10[0x10];

    mat3MulVec3(sp10, M2C_FIELD(arg1, const s32 *, 0xE0) + 0xC);
    do { vec3Cross(arg0, arg1 + 0x94, sp10); } while (0);
    vec3Add(arg0, arg1 + 0x88);
}
