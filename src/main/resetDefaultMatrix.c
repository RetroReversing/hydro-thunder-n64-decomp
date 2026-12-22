#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 identityMatrix3x3;

/* Copies the 3x3 identity matrix (nine floats) into mtx and returns mtx. */ void *resetDefaultMatrix(void *mtx) {
    f32 *cursor;
    s32 srcOff;
    u32 row;
    f32 e0;
    f32 e1;
    f32 e2;

    row = 0;
    cursor = mtx;
    srcOff = 0;
    do {
        e0 = *(f32 *) ((u8 *) &identityMatrix3x3 + srcOff);
        e1 = *(f32 *) ((u8 *) &identityMatrix3x3 + srcOff + 4);
        e2 = *(f32 *) ((u8 *) &identityMatrix3x3 + srcOff + 8);
        srcOff += 0xC;
        row += 1;
        cursor[0] = e0;
        cursor[1] = e1;
        cursor[2] = e2;
        cursor += 3;
    } while (row < 3);
    return mtx;
}

