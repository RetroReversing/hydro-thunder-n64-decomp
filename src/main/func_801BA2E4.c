#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void drawObjectParts(void *);
void drawPartByIndex(s32, s32, s32);

/* Draws the object in this entry's object pointer if its flag at +0x4C is set, otherwise draws part 0xF of the entry's part index. */ void func_801BA2E4(void *entry) {
    void *object;

    object = *(void **)((u8 *)entry + 0x10);
    if (*(s32 *)((u8 *)object + 0x4C) != 0) {
        drawObjectParts(object);
    } else {
        drawPartByIndex(*(s32 *)((u8 *)entry + 0xC), 0xF, 1);
    }
}
