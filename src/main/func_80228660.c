#include "common.h"

/* identical to func_80228598 (matched), with its names changed by decompdecomp */
extern u8 gSlotFlags[];

s32 func_80228660(void) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 13; i++) {
        if (gSlotFlags[i] & 1) {
            r |= 1 << i;
        }
    }
    return r;
}
