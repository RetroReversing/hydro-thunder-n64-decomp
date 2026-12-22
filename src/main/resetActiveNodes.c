#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 firstListNode();
s32 destroyListNode();
s32 nextListNode();
extern char sActiveNodeList[];
extern s32 sSoundSlotTags;
extern s32 D_802779DC;
extern s32 D_802779E0;

/* Frees every node on sActiveNodeList, then clears the three-word state block at sSoundSlotTags and the two words after it. */ void resetActiveNodes(void) {
    char *stateWord;
    s32 nodeToFree;
    s32 node;
    u32 index;

    node = firstListNode(sActiveNodeList);
    index = 0;
    if (node != 0) {
        __repair_rows: {
            nodeToFree = node;
            node = nextListNode(sActiveNodeList, node);
            destroyListNode(nodeToFree);
            index = 0;
        }
if (node != 0) goto __repair_rows;
    }
    stateWord = &sSoundSlotTags;
    __repair_rows_: {
        *(s32 *)stateWord = 0;
        index += 1;
        stateWord += 4;
    }
if (index < 3U) goto __repair_rows_;
    D_802779DC = 0;
    D_802779E0 = 0;
}

