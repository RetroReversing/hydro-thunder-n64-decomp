#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to getActiveSlotMask (matched), with its names changed by decompdecomp */
extern u8 gSlotFlags[];

/* Returns a bitmask with bit i set for each of the 13 slots whose gSlotFlags bit 0 is set. */ s32 func_80228660(void) {
    s32 mask = 0;
    s32 slot;
    for (slot = 0; slot < 13; slot++) {
        if (gSlotFlags[slot] & 1) {
            mask |= 1 << slot;
        }
    }
    return mask;
}

