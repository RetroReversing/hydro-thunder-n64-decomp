#include "common.h"

extern u8 gSlotState[];

s32 func_80228598(void) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 13; i++) {
        if (gSlotState[i] & 1) {
            r |= 1 << i;
        }
    }
    return r;
}
