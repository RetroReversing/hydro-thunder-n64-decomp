#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d; } Blk;
extern Blk sIdentity3x4[];

/* Resets a transform to identity: copies the 3x4 identity matrix into its two matrix slots (at offsets 0x00 and 0x30), sets the floats at 0x60 and 0x64 to 1.0, and sets the flag at 0x68 to 1. */ void *initIdentityTransform(void *transform) {
    Blk *base;
    Blk *srcRow;
    Blk *dstRow;

    base = transform;
    dstRow = base;
    srcRow = sIdentity3x4;
    do {
        *dstRow = *srcRow;
        srcRow++;
        dstRow++;
    } while (srcRow != sIdentity3x4 + 3);

    dstRow = base + 3;
    srcRow = sIdentity3x4;
    do {
        *dstRow = *srcRow;
        srcRow++;
        dstRow++;
    } while (srcRow != sIdentity3x4 + 3);

    *(s32 *)((u8 *)base + 0x68) = 1;
    *(f32 *)((u8 *)base + 0x64) = 1.0f;
    *(f32 *)((u8 *)base + 0x60) = 1.0f;
    return base;
}
