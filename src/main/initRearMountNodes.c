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

void * initFixedNode(void *, f32, f32, f32); /* matched callee */
M2C_UNK initRotationTransform(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK initAngleTransform(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK gRearMountInnerL;
extern M2C_UNK gRearMountInnerR;
extern M2C_UNK gRearMountOuterL;
extern M2C_UNK gRearMountOuterR;

/* Sets up the four rear mount nodes: two straight inner mounts and two outer mounts built by combining a yaw rotation with an offset position. */ s32 initRearMountNodes(void) {
    u8 combinedNode[0x70];
    u8 posNode[0x70];
    u8 rotNode[0x70];

    initFixedNode(&gRearMountInnerL, -2.584f, 3.593f, -8.834f);
    initFixedNode(&gRearMountInnerR, 2.584f, 3.593f, -8.834f);
    initFixedNode(posNode, -4.476f, 2.771f, -8.949f);
    initAngleTransform(rotNode, 0x1442);
    applyNodeCombineOp(combinedNode, posNode, rotNode);
    initRotationTransform(posNode, -0x1884);
    applyNodeCombineOp(&gRearMountOuterL, combinedNode, posNode);
    initFixedNode(posNode, 4.476f, 2.771f, -8.949f);
    initAngleTransform(rotNode, -0x1442);
    applyNodeCombineOp(combinedNode, posNode, rotNode);
    initRotationTransform(posNode, -0x1884);
    applyNodeCombineOp(&gRearMountOuterR, combinedNode, posNode);
    return 1;
}

