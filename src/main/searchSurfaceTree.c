#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in findPointNode (matched), with its names changed by decompdecomp */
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

/* Depth-limited search of a surface tree: stores the first leaf whose bounds contain the query point in hitOut and returns 1 if found. */ s32 searchSurfaceTree(void **hitOut, void *query, void *node, u32 depth) {
    void *sp10[4];
    u32 i;
    void *children;

    if ((depth != 0) && (nodeContainsPoint(node, M2C_FIELD(query, s32 *, 0), M2C_FIELD(query, s32 *, 4)) != 0)) {
        *hitOut = node;
        return 1;
    }
    if (depth >= 5U) {
        return 0;
    }
    if (M2C_FIELD(node, s32 *, 0) & 2) {
        children = M2C_FIELD(node, M2C_UNK **, 0xC);
        i = 0;
        if (M2C_FIELD(children, u32 *, 0) != 0) {
            do {
                if (searchSurfaceTree(&sp10, query, *(void **)((s8 *)M2C_FIELD(children, void **, 8) + i * 4), depth + 1) != 0) {
                    *hitOut = sp10[0];
                    return 1;
                }
                i += 1;
            } while (i < M2C_FIELD(children, u32 *, 0));
        }
    }
    return 0;
}
