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

M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK initPointNode(M2C_UNK *, s32);              /* extern */
M2C_UNK func_802309D0(M2C_UNK *, s32, s32, M2C_UNK); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
M2C_UNK buildYawTransform(M2C_UNK *);                   /* extern */

/* Draws a part list at the node's offset 0x38 after applying its position, a rotation from its angle field at 0x2C, and the yaw of the current matrix. */ void drawRotatedPart(void *node) {
    u8 xform[0x70];

    initPointNode(xform, node + 8);
    matrixPushConcat(xform);
    func_802309D0(xform, M2C_FIELD(node, s32 *, 0x28), (M2C_FIELD(node, s32 *, 0x2C) * 0xB5) + 0x38E0, 0);
    matrixPushConcat(xform);
    buildYawTransform(xform);
    matrixPushConcat(xform);
    drawPartList(M2C_FIELD(node, s32 *, 0x38), 0xF, 1);
    matrixPopN(3);
}

