#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 viewportObjectCount;
extern s32 *viewportObjects[];

/* Adds an object to viewportObjects (up to 10 entries) and sets bit 2 in its first word. */ void func_801BA12C(s32 *object) {
    u32 index;
    s32 flags;

    index = viewportObjectCount;
    if (index < 0xAU) {
        viewportObjects[index] = object;
        flags = *object;
        viewportObjectCount = index + 1;
        *object = flags | 2;
    }
}
