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

void setNodeSideRotationFromMatrix(void *);
void matrixPushConcat(void *);
void buildYawTransform(void *);
void drawPartList(s32, s32, s32);
void matrixPopN(s32);

/* Draws the part's list with a yaw-only rotation applied on top of the current matrix stack. */
void drawYawRotatedPart(void *part) {
    s32 pad[10];
    s32 yawMatrix[28];

    setNodeSideRotationFromMatrix(yawMatrix);
    matrixPushConcat(yawMatrix);
    buildYawTransform(yawMatrix);
    matrixPushConcat(yawMatrix);
    drawPartList(*(s32 *) ((u8 *) part + 0xC), 0xF, 1);
    matrixPopN(2);
}

