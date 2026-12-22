#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 gSubDlCursor;
s32 appendRectDl(s32 *, s32, s32, s32, s32, s32, s32, s32);
void func_80210068(s32 *);

/* Appends a textured rectangle at (x, y) with the given size to the sub display list, sourcing pixels from texAddr, then closes the list state with func_80210068. */ void func_802028C0(s32 texAddr, s32 x, s32 y, s32 width, s32 height) {
    appendRectDl(&gSubDlCursor, texAddr + 0x200, texAddr, width, height, x, y, 0);
    func_80210068(&gSubDlCursor);
}

