#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 appendColorRectDl(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 appendTexturedRectDl(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

/* Appends the display list for a rectangle; flags bit 2 selects the colour path (appendColorRectDl), otherwise the textured path (appendTexturedRectDl). */ void func_8020F8BC(s32 dlPtr, s32 texBase, s32 srcPtr, s32 width, s32 height, s32 x, s32 y, s32 flags) {
    if (flags & 2) {
        appendColorRectDl(dlPtr, texBase, srcPtr, width, height, x, y, flags);
        return;
    }
    appendTexturedRectDl(dlPtr, texBase, srcPtr, width, height, x, y, flags);
}

