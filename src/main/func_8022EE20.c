#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern char sRowTextBuffer[];
extern void *sVisibleRowPointers[];

/* Points the 8 visible row slots at consecutive 32-byte rows of sRowTextBuffer, starting at firstRow. */ void func_8022EE20(s32 firstRow) {
    s32 row;

    for (row = 0; row < 8; row++) {
        sVisibleRowPointers[row] = sRowTextBuffer + ((row + firstRow) << 5);
    }
}
