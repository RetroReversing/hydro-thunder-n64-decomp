#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocHeapBlock();
s32 Amemset();

/* Allocates size bytes from the top of the work heap and zeroes them. */ s32 allocZeroed(s32 size) {
    s32 block;

    block = allocHeapBlock(size, 1);
    Amemset(block, 0, size);
    return block;
}

