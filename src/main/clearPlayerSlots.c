#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u8 sSlotSnapshots[];
void clearSlotSnapshot(void *);

/* Clears the snapshot of each of the four player slots. */ void clearPlayerSlots(void) {
    u8 *snapshot;
    s32 slotIndex;

    slotIndex = 0;
    snapshot = sSlotSnapshots;
    do {
        clearSlotSnapshot(snapshot);
        slotIndex += 1;
        snapshot += 0x24;
    } while (slotIndex < 4);
}
