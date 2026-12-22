#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gSavedValue;

/* Clears gSavedValue, then if doLoad is set copies the word at src into it. */ void func_80219810(s32 *src, s32 doLoad) {
    u32 count;
    s32 *cur;
    s32 *dst;
    s32 value;

    count = 0;
    cur = &gSavedValue;
    do {
        *cur = 0;
        cur++;
        count++;
    } while (count == 0);
    if (doLoad != 0) {
        value = *src;
        if (value != 0) {
            dst = &gSavedValue;
            *dst = value;
            *dst = *src;
            *dst = *src;
        }
        gSavedValue = *src;
    }
}

