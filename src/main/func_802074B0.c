#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetRetraceCount();
extern s32 sSlotClock;
extern s32 sSlotInUse;

/* Resets the retrace counter, clears the global at sSlotClock, and marks all ten slots in sSlotInUse as free. Always returns 1. */ s32 func_802074B0(void) {
    char *slot;
    u32 slotIndex;

    sSlotClock = 0;
    resetRetraceCount();
    slotIndex = 0;
    slot = &sSlotInUse;
    do {
        *(s32 *)slot = 0;
        slotIndex += 1;
        slot += 4;
    } while (slotIndex < 0xAU);
    return 1;
}

