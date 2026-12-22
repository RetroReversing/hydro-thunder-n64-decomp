#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

void * copyMatrixState(void *, void *); /* matched callee */
extern void *gMatrixStackSrc;
extern M2C_UNK *matrixStackTop;
extern s32 matrixOpCount;
extern s32 matrixDepth;
extern M2C_UNK gMatrixStackBase;
extern s32 gMatrixResetCount;

/* Resets the matrix stack so that matrix is its only entry: copies it into the stack base and points the stack top there. */
void resetMatrixStack(void *matrix) {
    copyMatrixState(&gMatrixStackBase, matrix);
    gMatrixStackSrc = matrix;
    matrixDepth = 1;
    matrixStackTop = &gMatrixStackBase;
    gMatrixResetCount += 1;
    matrixOpCount += 1;
}

