#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u8 gSlotFlags[];

/* Sets bit 0 of gSlotFlags for each of the 13 slots listed in activeMask. */ void setSlotActiveMask(s32 activeMask) {
    s32 slot;
    s32 bit;
    u8 *flagPtr;

    slot = 0;
    bit = 1;
    flagPtr = gSlotFlags;
    do {
        if (activeMask & (bit << slot)) {
            *flagPtr |= 1;
        }
        slot++;
        flagPtr++;
    } while (slot < 13);
}
