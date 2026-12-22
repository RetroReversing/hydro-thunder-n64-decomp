#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void drawPartByIndex(s32, s32, s32);
void drawPartAtLod(s32, s32, s32);

/* Draws all LOD entries of a part when its flag bit 0x80000 is set, otherwise draws the indexed part list. */ void func_801EA3F8(s32 *part, s32 index, s32 arg2, s32 arg3) {
    if (part[0] & 0x80000) {
        drawPartAtLod(index, arg2, arg3);
    } else {
        drawPartByIndex(index, arg2, arg3);
    }
}
