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

s32 firstListNode(void *); /* matched callee */
s32 nextListNode(void *, s32);                     /* extern */
M2C_UNK func_801F1F58(s32, void *);                 /* extern */
M2C_UNK func_801F23F8(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK matrixPop();                            /* extern */
extern s32 gMenuResult;

/* When gMenuResult is below 2, walks the owner's node list and, for each node, sets up its transform and emits its display list. */ void drawNodeList(void *owner) {
    s32 ownerXform;
    s32 nodeArg;
    s32 node;

    ownerXform = M2C_FIELD(owner, s32 *, 8);
    if (gMenuResult < 2) {
        node = firstListNode(owner + 0xC);
        if (node != 0) {
            do {
nodeArg = node;
                func_801F1F58(nodeArg, owner);
                func_801F23F8(1, ownerXform + 0xC, node, 0, 1);
                matrixPop();
                node = nextListNode(owner + 0xC, node);
            } while (node != 0);
        }
    }
}

