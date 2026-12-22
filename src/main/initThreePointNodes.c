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

s32 initPointNode(s32 *, s32 *);        /* extern */
s32 initScaleNode(s32 *, float);          /* extern */
s32 applyNodeCombineOp(s32 *, s32 *, s32 *); /* extern */
extern s32 D_80256214;
extern s32 D_80256220;
extern s32 D_8025622C;
extern s32 D_80273DC0;
extern s32 D_80273E30;
extern s32 D_80273EA0;

/* Initializes three point nodes from fixed positions, combining each with a 0.3 scaled node; returns 1. */ s32 initThreePointNodes(void) {
    u8 scaleNode[0x70];
    u8 pointNode[0x70];

    initPointNode(&D_80273DC0, &D_80256214);
    initScaleNode(scaleNode, 0.3f);
    initPointNode(pointNode, &D_80256220);
    applyNodeCombineOp(&D_80273E30, pointNode, scaleNode);
    initPointNode(pointNode, &D_8025622C);
    applyNodeCombineOp(&D_80273EA0, pointNode, scaleNode);
    return 1;
}

