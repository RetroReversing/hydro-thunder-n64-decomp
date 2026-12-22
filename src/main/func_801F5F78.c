#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void *nextListNode(void *, s32);
void func_801F5FDC(void *);
extern u8 gObjectList[];

void func_801F5F78(void) {
    s32 p = 0;
    for (;;) {
        p = (s32) nextListNode(gObjectList, p);
        if (p == 0) {
            break;
        }
        func_801F5FDC((void *) p);
        *(s32 *)(p + 0x80) &= ~0x80;
    }
}

