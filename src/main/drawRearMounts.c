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
M2C_UNK initRotationMatrix(M2C_UNK *, s32);              /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 gRearMountPartList;
extern M2C_UNK gRearMountOuterL;
extern M2C_UNK gRearMountOuterR;

/* For parts with state 3, builds each outer rear mount's transform from the vehicle's base matrix and draws the rear part list at both mounts. */ void drawRearMounts(void *vehicle, void *part) {
    u8 mountMatrix[0x70];
    u8 baseMatrix[0x70];

    if (M2C_FIELD(part, u16 *, 0x5A) == 3) {
        initRotationMatrix(baseMatrix, M2C_FIELD(vehicle, s32 *, 0x20));
        applyNodeCombineOp(mountMatrix, &gRearMountOuterL, baseMatrix);
        matrixPushConcat(mountMatrix);
        drawPartList(gRearMountPartList, 0xF, 1);
        matrixPop();
        applyNodeCombineOp(mountMatrix, &gRearMountOuterR, baseMatrix);
        matrixPushConcat(mountMatrix);
        drawPartList(gRearMountPartList, 0xF, 1);
        matrixPop();
    }
}

