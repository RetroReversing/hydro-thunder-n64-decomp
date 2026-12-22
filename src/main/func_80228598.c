#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u8 gSlotState[];

/* Returns a bitmask with bit i set for each of the 13 slots whose gSlotState is active. */ s32 func_80228598(void) {
    s32 mask = 0;
    s32 slot;
    for (slot = 0; slot < 13; slot++) {
        if (gSlotState[slot] & 1) {
            mask |= 1 << slot;
        }
    }
    return mask;
}

