#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to appendRectDl (matched), with its names changed by decompdecomp */
s32 appendColorRectDl(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 appendTexturedRectDlAlt(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

/* Same as appendRectDl: flags bit 2 selects appendColorRectDl, otherwise appendTexturedRectDlAlt. */ void func_8020F91C(s32 dlPtr, s32 texBase, s32 srcPtr, s32 width, s32 height, s32 x, s32 y, s32 flags) {
    if (flags & 2) {
        appendColorRectDl(dlPtr, texBase, srcPtr, width, height, x, y, flags);
        return;
    }
    appendTexturedRectDlAlt(dlPtr, texBase, srcPtr, width, height, x, y, flags);
}

