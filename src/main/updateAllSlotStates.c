#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 updateCurrentSlotState();
extern s32 gMemoryTier;
extern s32 gCurrentSlot;

/* Refreshes every memory slot in turn: sets gCurrentSlot to each index below gMemoryTier and runs updateCurrentSlotState for it. */ void updateAllSlotStates(void) {
    s32 slot;

    gCurrentSlot = 0;
    slot = 1;
    updateCurrentSlotState();
    while (slot < gMemoryTier) {
        gCurrentSlot = slot;
        slot += 1;
        updateCurrentSlotState();
    }
}

