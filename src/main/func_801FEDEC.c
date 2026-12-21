#include "common_local_source_657129997480.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 gMenuResult;
extern s32 activeEffectSlotCount;
extern s32 D_802BA77C;
extern u32 sSlotCount;

void func_801FEDEC(void) {
    sSlotCount = gMenuResult;
    if ((u32) gMenuResult >= 2U) {
        D_802BA77C = 0;
    } else {
        D_802BA77C = 0x10 - gMenuResult;
    }
    activeEffectSlotCount = sSlotCount + D_802BA77C;
}
