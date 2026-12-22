#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Copies twelve floats (a 3x4 matrix) from src to dst and returns dst. */ f32 *func_801F0890(f32 *dst, f32 *src) {
    f32 *srcWord;
    f32 *dstWord;
    f32 *src12;
    f32 *dstRow;
    s32 index;
    f32 v0;
    f32 v1;
    f32 v2;
    f32 value;

    index = 0;
    dstRow = dst;
    dstWord = dst;
    srcWord = src;
    
    do {
        v0 = src[3];
        v1 = src[4];
        v2 = src[5];
        src += 3;
        value = *srcWord;
        srcWord += 1;
        index += 1;
        *dstWord = value;
        dstRow[3] = v0;
        dstRow[4] = v1;
        dstRow[5] = v2;
        dstRow += 3;
        dstWord += 1;
    } while (index < 3);
    return dst;
}

