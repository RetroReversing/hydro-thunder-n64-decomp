#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 releaseEffectSlot();
extern u32 gActiveEffectSlotCount;
extern s32 activeEffectSlots;

/* Releases every effect slot listed in activeEffectSlots, up to gActiveEffectSlotCount. */ void releaseAllEffectSlots(void) {
    char *slotEntry;
    s32 slot;
    u32 i;

    i = 0;
    if (gActiveEffectSlotCount > i) {
        slotEntry = &activeEffectSlots;
        do {
            slot = *(s32 *)slotEntry;
            slotEntry += 4;
            releaseEffectSlot(slot);
            i += 1;
        } while (i < (u32) gActiveEffectSlotCount);
    }
}

