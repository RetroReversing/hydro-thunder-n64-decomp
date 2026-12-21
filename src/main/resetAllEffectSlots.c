#include "common_local_source_657129997491.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initEffectState();
extern u32 activeEffectSlotCount;
extern s32 activeEffectSlots;

/* Runs initEffectState on the state block of each active effect slot. */ void resetAllEffectSlots(void) {
    char *slotEntry;
    u32 i;

    i = 0;
    if (activeEffectSlotCount > i) {
        slotEntry = &activeEffectSlots;
        do {
            initEffectState(*(s32 *)slotEntry + 0xE4);
            i += 1;
            slotEntry += 4;
        } while (i < (u32) activeEffectSlotCount);
    }
}
