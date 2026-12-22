#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 loadIdentityMatrix();

/* Initializes a fixed node at (x, y, z): identity matrix, enable flag, position, negated position, and unit scale. */ void *initFixedNode(void *node, f32 x, f32 y, f32 z) {
    loadIdentityMatrix(node);
    *(s32 *)((char *)node + 0x68) = 1;
    *(f32 *)((char *)node + 0x24) = x;
    *(f32 *)((char *)node + 0x28) = y;
    *(f32 *)((char *)node + 0x2C) = z;
    *(f32 *)((char *)node + 0x54) = -x;
    *(f32 *)((char *)node + 0x58) = -y;
    *(f32 *)((char *)node + 0x5C) = -z;
    *(f32 *)((char *)node + 0x64) = 1.0f;
    *(f32 *)((char *)node + 0x60) = 1.0f;
    return node;
}
