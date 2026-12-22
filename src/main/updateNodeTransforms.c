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

M2C_UNK func_801EECA8(M2C_UNK *, s32, void *);      /* extern */
M2C_UNK func_801EEDB0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK mat3MulVec3(void *, M2C_UNK *, void *);   /* extern */

/* Transforms node's points at 0x10 and 0x34 through the parent transform at 0xE0+0xC into the vector at 0xAC, then multiplies the second result by the 0x94 vector into the output at 0xA0. */ /* Rebuilds node's two offset vectors (at 0xAC and 0x94 via the 0x10 and 0x34 points) using the parent transform at 0xE0+0xC, then multiplies workB by the 0x94 vector into the output at 0xA0. */ void updateNodeTransforms(void *node) {
    u8 workA[0x28];
    u8 workB[0x28];

    func_801EECA8(workA, M2C_FIELD(node, s32 *, 0xE0) + 0xC, node + 0x10);
    func_801EEDB0(node + 0xAC, workA, M2C_FIELD(node, s32 *, 0xE0) + 0xC);
    func_801EECA8(workA, M2C_FIELD(node, s32 *, 0xE0) + 0xC, node + 0x34);
    func_801EEDB0(workB, workA, M2C_FIELD(node, s32 *, 0xE0) + 0xC);
    mat3MulVec3(node + 0xA0, workB, node + 0x94);
}

