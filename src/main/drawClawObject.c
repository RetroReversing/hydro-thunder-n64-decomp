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

M2C_UNK drawPartByIndex(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK buildRotatedMatrix(M2C_UNK *, s32, s32, M2C_UNK, s32, f32, s32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
M2C_UNK buildYawTransform(M2C_UNK *);                   /* extern */

/* Draws the claw's base part, then its arm: a yaw transform and an arm rotation built from clawState's angles are pushed around drawing the arm's part list. */ void drawClawObject(void *claw) {
    u8 armXf[0x70];
    u8 yawXf[0x70];
    void *clawState;

    clawState = M2C_FIELD(claw, M2C_UNK **, 0x10);
    drawPartByIndex(M2C_FIELD(claw, s32 *, 0xC), 0xF, 1);
    buildYawTransform(yawXf);
    buildRotatedMatrix(armXf, M2C_FIELD(clawState, s32 *, 0x14), -M2C_FIELD(clawState, s32 *, 0x10), 0, 0, 1202.0f, 0);
    matrixPushConcat(armXf);
    matrixPushConcat(yawXf);
    drawPartList(M2C_FIELD(clawState, s32 *, 0), 0xF, 1);
    matrixPopN(2);
}

