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
extern M2C_UNK D_8025628C;
extern M2C_UNK D_80256298;
extern M2C_UNK D_802562A4;
extern M2C_UNK D_802562B0;
extern M2C_UNK D_802562BC;
extern M2C_UNK D_80274060;
extern M2C_UNK D_802740D0;
extern M2C_UNK D_80274140;
extern M2C_UNK D_802741B0;
extern M2C_UNK D_80274220;

/* Builds four point nodes from fixed offsets, each combined with a 0.3 scale node; the first output is a fixed point. */ s32 initOffsetPointNodesB(void) {
    u8 scaleNode[0x70];
    u8 pointNode[0x70];

    initPointNode(&D_80274060, &D_8025628C);
    initScaleNode(scaleNode, 0.3f);
    initPointNode(pointNode, &D_80256298);
    applyNodeCombineOp(&D_802740D0, pointNode, scaleNode);
    initPointNode(pointNode, &D_802562A4);
    applyNodeCombineOp(&D_80274140, pointNode, scaleNode);
    initPointNode(pointNode, &D_802562BC);
    applyNodeCombineOp(&D_80274220, pointNode, scaleNode);
    initPointNode(pointNode, &D_802562B0);
    applyNodeCombineOp(&D_802741B0, pointNode, scaleNode);
    return 1;
}

