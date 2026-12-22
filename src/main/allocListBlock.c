#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void *allocBestFitBlock(s32);                           /* extern */
extern void *blockListHead;

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x4];
    void *mC;
} Rec_func_801E9998_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_801E9998_temp_v1;

/* Allocates a block of at least size bytes (rounded up to 8), links it at the head of blockListHead, writes a 0x12345678 marker and tag into its footer, and returns the block's first word. */ s32 allocListBlock(s32 size, s32 tag) {
    void *prevHead;
    void *block;
    void *footer;
    s32 footerSize;

    block = allocBestFitBlock((size + 0xF) & ~7);
    prevHead = blockListHead;
    blockListHead = block;
    footerSize = 8;
    footer = (((Rec_func_801E9998_temp_v0 *) block)->m0) - footerSize + (((Rec_func_801E9998_temp_v0 *) block)->m4);
    (((Rec_func_801E9998_temp_v0 *) block)->mC) = prevHead;
    (((Rec_func_801E9998_temp_v1 *) footer)->m0) = 0x12345678;
    (((Rec_func_801E9998_temp_v1 *) footer)->m4) = tag;
    return (((Rec_func_801E9998_temp_v0 *) block)->m0);
}

