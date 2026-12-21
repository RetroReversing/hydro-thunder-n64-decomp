#include "common.h"

extern char gSlotState[];

s32 func_802285DC(void) {
    s32 mask = 0;
    s32 i;

    for (i = 0; i < 0xD; i++) {
        if (gSlotState[i] & 2) {
            mask |= 1 << i;
        }
    }
    return mask;
}
