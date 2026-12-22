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

M2C_UNK initPointNode(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK initScaleNode(M2C_UNK *, f32);          /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80256150;
extern M2C_UNK D_8025615C;
extern M2C_UNK D_80256168;
extern M2C_UNK D_80256174;
extern M2C_UNK D_80273C00;
extern M2C_UNK D_80273C70;
extern M2C_UNK D_80273CE0;
extern M2C_UNK D_80273D50;

/* Builds three part nodes, each a point node combined with a shared 0.4 scale node, and returns 1. */ s32 initPartNodeGroup(void) {
    u8 scaleNode[0x70];
    u8 pointNode[0x70];

    initPointNode(&D_80273C00, &D_80256150);
    initScaleNode(scaleNode, 0.4f);
    initPointNode(pointNode, &D_80256168);
    applyNodeCombineOp(&D_80273C70, pointNode, scaleNode);
    initPointNode(pointNode, &D_8025615C);
    applyNodeCombineOp(&D_80273D50, pointNode, scaleNode);
    initPointNode(pointNode, &D_80256174);
    applyNodeCombineOp(&D_80273CE0, pointNode, scaleNode);
    return 1;
}

