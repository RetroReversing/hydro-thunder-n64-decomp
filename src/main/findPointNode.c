#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

s32 nodeContainsPoint(void *, s32, s32);

/* Finds the deepest node (up to depth 4) whose cell contains point, searching child lists recursively. Stores the hit in *outNode and returns 1 if one was found. */ s32 findPointNode(void **outNode, void *point, void *node, u32 depth) {
    void *childHit[4];
    u32 i;
    void *childList;

    if ((depth != 0) && (nodeContainsPoint(node, M2C_FIELD(point, s32 *, 0), M2C_FIELD(point, s32 *, 4)) != 0)) {
        *outNode = node;
        return 1;
    }
    if (depth >= 5U) {
        return 0;
    }
    if (M2C_FIELD(node, s32 *, 0) & 1) {
        childList = M2C_FIELD(node, M2C_UNK **, 0x10);
        i = 0;
        if (M2C_FIELD(childList, u32 *, 0) != 0) {
            do {
                if (findPointNode(&childHit, point, *(void **)((s8 *)M2C_FIELD(childList, void **, 8) + i * 4), depth + 1) != 0) {
                    *outNode = childHit[0];
                    return 1;
                }
                i += 1;
            } while (i < M2C_FIELD(childList, u32 *, 0));
        }
    }
    return 0;
}
