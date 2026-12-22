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

f32 safeSqrt(f32);                             /* extern */
M2C_UNK initIdentityTransform();                            /* extern */
extern void *matrixStackTop;

/* Builds the node's rotation from the side axis (x/z) of the current matrix-stack top; leaves it unchanged if the axis is zero. */ void setNodeSideRotationFromMatrix(void *node) {
    f32 lenSq;
    f32 axisZ;
    f32 axisX;
    f32 cosA;
    f32 negSinA;
    f32 invLen;
    f32 sinA;

    initIdentityTransform();
    axisX = M2C_FIELD(matrixStackTop, f32 *, 0x58);
    axisZ = M2C_FIELD(matrixStackTop, f32 *, 0x5C);
    lenSq = (axisX * axisX) + (axisZ * axisZ);
    if (lenSq != 0.0f) {
        M2C_FIELD(node, s32 *, 0x68) = 2;
        invLen = 1.0f / safeSqrt(lenSq);
        cosA = invLen * axisZ;
        sinA = invLen * -axisX;
        negSinA = -sinA;
        M2C_FIELD(node, f32 *, 0x50) = cosA;
        M2C_FIELD(node, f32 *, 0x40) = cosA;
        M2C_FIELD(node, f32 *, 0x20) = cosA;
        M2C_FIELD(node, f32 *, 0x10) = cosA;
        M2C_FIELD(node, f32 *, 0x4C) = sinA;
        M2C_FIELD(node, f32 *, 0x14) = sinA;
        M2C_FIELD(node, f32 *, 0x44) = negSinA;
        M2C_FIELD(node, f32 *, 0x1C) = negSinA;
    }
}

