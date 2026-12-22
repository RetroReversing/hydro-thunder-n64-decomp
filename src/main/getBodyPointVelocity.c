#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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

M2C_UNK mat3MulVec3(M2C_UNK *, s32, s32);              /* extern */
M2C_UNK mat3TransformVec3(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK vec3Cross(M2C_UNK *, void *, M2C_UNK *); /* extern */
M2C_UNK vec3Add(M2C_UNK *, void *);           /* extern */

/* Velocity of a point at offset from the body centre, in world space: rotates the offset into body space, adds omega x r to the body velocity, and rotates the result back. */
void getBodyPointVelocity(s32 dst, void *body, s32 offset) {
    u8 localOffset[0x10];
    u8 localVel[0x10];
    s32 rot;

    rot = M2C_FIELD(body, const s32 *, 0xE0) + 0xC;
    mat3MulVec3(localOffset, rot, offset);
    vec3Cross(localVel, (s8 *)body + 0x94, localOffset);
    vec3Add(localVel, (s8 *)body + 0x88);
    mat3TransformVec3(dst, rot, localVel);
}

