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

M2C_UNK func_801ED98C(s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK vec3Add(s32, s32);                    /* extern */
extern s32 D_8027E1F4;

/* Runs the pair solver on two entities, then adds the two offset vectors on entityB into its position fields. */ void updatePairPhysics(void *entityA, void *entityB, s32 scale, s32 limit) {
    func_801ED98C(M2C_FIELD(entityA, s32 *, 0x14), M2C_FIELD(entityB, s32 *, 0x14), D_8027E1F4, M2C_FIELD(entityB, s32 *, 0x30), scale, limit);
    vec3Add(M2C_FIELD(entityB, s32 *, 0x1C), M2C_FIELD(entityB, s32 *, 0x2C));
    vec3Add(M2C_FIELD(entityB, s32 *, 0x1C), M2C_FIELD(entityB, s32 *, 0x2C));
}

