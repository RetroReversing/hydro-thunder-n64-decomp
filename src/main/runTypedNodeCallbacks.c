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
void *nextListNode(void *, void *);                /* extern */

/* For each of the five node types, calls the entry's +0xC0 handler on every node of that type in the list. */ void runTypedNodeCallbacks(void *list) {
    s32 node;
    u32 nodeType;
    void *nodeObj;

    nodeType = 0;
    do {
        node = firstListNode(list);
        if (node != 0) {
            do {
                nodeObj = M2C_FIELD(node, M2C_UNK **, 8);
                if (M2C_FIELD(nodeObj, s32 *, 8) == nodeType) {
                    M2C_FIELD(nodeObj, M2C_UNK (**)(s32), 0xC0)(node);
                }
                node = nextListNode(list, (void *) node);
            } while (node != 0);
        }
        nodeType += 1;
    } while (nodeType < 5U);
}

