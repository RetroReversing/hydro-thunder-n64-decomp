#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 D_80275018;
extern s32 D_8027501C;
extern s32 D_80275024;
extern s32 gObjectFlagPtrs;
extern s32 D_802752F0;

/* Clears the global object state words and the 64-entry object flag table, then clears D_802752F0. */
void func_801B2F00(void) {
    char *flagSlot;
    u32 index;

    index = 0;
    flagSlot = (char *) &gObjectFlagPtrs;
    D_80275018 = 0;
    D_8027501C = 0;
    D_80275024 = 0;
    do {
        *(s32 *)flagSlot = 0;
        index += 1;
        flagSlot += 4;
    } while (index < 0x40U);
    D_802752F0 = 0;
}
