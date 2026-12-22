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

s32 runPartCullTest(void *, M2C_UNK);                 /* extern */
M2C_UNK func_8021A3B4(void *, M2C_UNK);             /* extern */
M2C_UNK matrixPushConcat(void *);                      /* extern */
M2C_UNK matrixPop();                            /* extern */
extern s32 D_80285590;
extern s32 gViewportCount;

/* Renders a node once per viewport frame: stamps it with the current viewport count, pushes its matrix, and builds its display list if the tag lookup succeeds. */ void renderViewportNode(void *node, M2C_UNK drawParam) {
    s32 result;

    if ((node != NULL) && (M2C_FIELD(node, s8 *, 0x128) != 0) && !(M2C_FIELD(node, s32 *, 0x16C) & 1) && (M2C_FIELD(node, s32 *, 0) != gViewportCount)) {
        M2C_FIELD(node, s32 *, 0) = (s32) gViewportCount;
        matrixPushConcat(node + 4);
        result = runPartCullTest(node + 0xA8, 0xF);
        D_80285590 = result;
        if (result != -1) {
            func_8021A3B4(node, drawParam);
        }
        matrixPop();
    }
}

