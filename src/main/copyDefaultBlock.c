#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    s32 w[9];
} Block;

extern Block identityMatrix3x3;

/* Copies the identity 3x3 matrix into dst and returns dst. */ s32 *copyDefaultBlock(s32 *dst) {
    *(Block *)dst = identityMatrix3x3;
    return dst;
}

