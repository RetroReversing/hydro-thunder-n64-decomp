#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { unsigned int w[8]; } B32;
extern s32 gPakHeaderValid;
extern unsigned char gPakHeaderCache[];
extern unsigned char gPakHeaderFresh[];

/* Returns 1 if the pak header differs from the cached copy (checked only once the cache is valid), then stores the fresh header in the cache and marks it valid. */ s32 refreshPakHeaderCache(void) {
    s32 idx;
    s32 changed;

    changed = 0;
    if (gPakHeaderValid != 0) {
        idx = 0;
        do {
            if (gPakHeaderCache[idx] != gPakHeaderFresh[idx]) {
                changed = 1;
            }
            idx++;
        } while (idx < 0x20);
    }
    *(B32 *)gPakHeaderCache = *(B32 *)gPakHeaderFresh;
    gPakHeaderValid = 1;
    return changed;
}
