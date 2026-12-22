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

f32 safeSqrt(f32);                             /* extern */
M2C_UNK initIdentityTransform();                    /* extern */
extern void *matrixStackTop;

/* Writes a rotation-only transform into xf that turns by the yaw of the
 * current matrix on the stack: the x/z axis is normalised and its cos/sin
 * terms are stored in the transform's rotation slots. */
void buildYawTransform(void *xf) {
    f32 dirX;
    f32 dirZ;
    f32 lenSq;
    f32 invLen;
    f32 cosTerm;
    f32 sinTerm;
    f32 negSin;

    initIdentityTransform();
    dirX = M2C_FIELD(matrixStackTop, f32 *, 0x54);
    dirZ = M2C_FIELD(matrixStackTop, f32 *, 0x5C);
    lenSq = (dirX * dirX) + (dirZ * dirZ);
    if (lenSq != 0.0f) {
        M2C_FIELD(xf, s32 *, 0x68) = 2;
        invLen = 1.0f / safeSqrt(lenSq);
        cosTerm = invLen * dirZ;
        sinTerm = invLen * dirX;
        M2C_FIELD(xf, f32 *, 0x50) = cosTerm;
        M2C_FIELD(xf, f32 *, 0x30) = cosTerm;
        M2C_FIELD(xf, f32 *, 0x20) = cosTerm;
        M2C_FIELD(xf, f32 *, 0) = cosTerm;
        negSin = -sinTerm;
        M2C_FIELD(xf, f32 *, 0x38) = sinTerm;
        M2C_FIELD(xf, f32 *, 0x18) = sinTerm;
        M2C_FIELD(xf, f32 *, 0x48) = negSin;
        M2C_FIELD(xf, f32 *, 8) = negSin;
    }
}
