#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSlotStateMasks();
s32 setSlotActiveMask();
extern char gSlotState[];
extern s8 D_802B5CAE;
extern char gSlotHandles[];

/* Clears the state and flag entries for all 13 slots, sets their handles to -1, then sets the default active mask. */ void resetSlotTables(void) {
    s32 slot;
    s32 flagIndex;
    char *flagPtr;

    slot = 0;
    do {
        *(gSlotState + slot) = 0;
        *(gSlotHandles + slot) = -1;
        slot += 1;
    } while (slot < 0xD);
    flagIndex = 0xC;
    flagPtr = &D_802B5CAE;
    do {
        *(s8 *)flagPtr = 0;
        flagIndex -= 1;
        flagPtr -= 1;
    } while (flagIndex >= 0);
    setSlotStateMasks(0xE0, 0);
    setSlotActiveMask(0xE0);
}

