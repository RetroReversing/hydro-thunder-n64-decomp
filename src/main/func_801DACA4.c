#include "common.h"

extern void *sTimedEntryList;

s32 func_801DACA4(void) {
    void *p;
    s32 n = 0;

    p = sTimedEntryList;
    if (p != NULL) {
        do {
            p = *(void **)((char *)p + 0xC);
            n++;
        } while (p != NULL);
    }
    return n;
}
