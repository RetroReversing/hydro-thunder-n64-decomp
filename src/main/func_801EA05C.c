#include "common.h"

/* identical to func_801DACA4 (matched), with its names changed by decompdecomp */
extern void *blockListHead;

s32 func_801EA05C(void) {
    void *p;
    s32 n = 0;

    p = blockListHead;
    if (p != NULL) {
        do {
            p = *(void **)((char *)p + 0xC);
            n++;
        } while (p != NULL);
    }
    return n;
}
