#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * initFixedNode(void *, f32, f32, f32); /* matched callee */
extern char gPartCombineTable[];

/* Initializes three fixed nodes at the start of each 0x6C-byte entry in gPartCombineTable; returns 1. */ s32 initFixedPartNodes(void) {
    initFixedNode(gPartCombineTable, 0.0f, 3.75f, -5.247f);
    initFixedNode(gPartCombineTable + 0x6C, 0.0f, 3.65f, -6.477f);
    initFixedNode(gPartCombineTable + 0xD8, 0.0f, 3.5f, -7.721f);
    return 1;
}

