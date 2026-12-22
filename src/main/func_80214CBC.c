#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Stores value in the heap mark slot, unless marks are already set and value is nonzero. */
extern s32 gHeapMarkSet;
extern s32 D_80282F54;

void func_80214CBC(s32 value) {
    if (((gHeapMarkSet != 0) | (value == 0)) != 0) {
        D_80282F54 = value;
    }
}
