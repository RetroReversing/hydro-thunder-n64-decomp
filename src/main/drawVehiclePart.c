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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 drawPartList();
s32 buildViewMatrix();
s32 initScaleNode();
s32 matrixPushConcat();
s32 matrixPopN();
s32 applyNodeCombineOp();
s32 buildYawTransform();
extern char gPartTextureTable[];
extern char gPartCombineTable[];

/* Draws one vehicle part: builds its matrix from the vehicle transform,
 * applies the part's combine record and scale, points the part's texture
 * slot at the entry for its type, then draws the part's display list. */
void drawVehiclePart(void *instance) {
    u8 tempMatrix[0x70];
    u8 matrix[0x70];
    void *part;
    void *model;

    model = M2C_FIELD(instance, s32 **, 0x3C);
    part = M2C_FIELD(model, s32 **, 0x5C);
    buildViewMatrix(matrix, M2C_FIELD(model, s32 *, 0x50) + 0x24);
    matrixPushConcat(matrix);
    buildYawTransform(tempMatrix);
    applyNodeCombineOp(matrix, (M2C_FIELD(part, s32 *, 0x38) * 0x6C) + gPartCombineTable, tempMatrix);
    matrixPushConcat(matrix);
    initScaleNode(matrix, M2C_FIELD(part, s32 *, 0x34));
    matrixPushConcat(matrix);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(part, s32 **, 0x30), s32 **, 0x10), s32 *, 8) = (s32) *((s32 *)((s8 *)gPartTextureTable + (M2C_FIELD((part + M2C_FIELD(part, s32 *, 0x38)), u8 *, 0x28) * 4)));
    drawPartList(M2C_FIELD(part, s32 **, 0x30), 0xF, 1);
    matrixPopN(3);
}
