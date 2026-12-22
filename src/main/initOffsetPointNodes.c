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
extern M2C_UNK D_802560A0;
extern M2C_UNK D_802560AC;
extern M2C_UNK D_802560B8;
extern M2C_UNK D_802560C4;
extern M2C_UNK D_802560D0;
extern M2C_UNK D_802739D0;
extern M2C_UNK D_80273A40;
extern M2C_UNK D_80273AB0;
extern M2C_UNK D_80273B20;
extern M2C_UNK D_80273B90;

/* Initializes the first output node from a fixed point, then builds four point nodes from fixed offsets and combines each with a 0.3 scale node. */ s32 initOffsetPointNodes(void) {
    u8 scaleNode[0x70];
    u8 pointNode[0x70];

    initPointNode(&D_802739D0, &D_802560A0);
    initScaleNode(scaleNode, 0.3f);
    initPointNode(pointNode, &D_802560AC);
    applyNodeCombineOp(&D_80273A40, pointNode, scaleNode);
    initPointNode(pointNode, &D_802560B8);
    applyNodeCombineOp(&D_80273AB0, pointNode, scaleNode);
    initPointNode(pointNode, &D_802560D0);
    applyNodeCombineOp(&D_80273B90, pointNode, scaleNode);
    initPointNode(pointNode, &D_802560C4);
    applyNodeCombineOp(&D_80273B20, pointNode, scaleNode);
    return 1;
}

