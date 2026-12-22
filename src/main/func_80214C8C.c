#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gHeapMarkSet;
extern s32 D_80282F54;

/* Turns the heap mark on when enable is nonzero; otherwise turns it off and clears D_80282F54. */ void func_80214C8C(s32 enable) {
    if (enable != 0) {
        gHeapMarkSet = 1;
        return;
    }
    gHeapMarkSet = 0;
    D_80282F54 = 0;
}

