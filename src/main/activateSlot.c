#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyEntity();
extern char gEntityPool[];
extern s32 D_8027BEE4;
extern s32 gEntityRemoveCount;

/* Activates the 0x4C-byte slot at slotIndex by moving the entry at the next free position into it and bumping the active count; a full table clamps the count to 0x1F. */ void activateSlot(s32 slotIndex) {
    s32 newCount;

    newCount = D_8027BEE4 + 1;
    if (D_8027BEE4 < 0x1E) {
        if (slotIndex == newCount) {
            D_8027BEE4 = newCount;
        } else {
            copyEntity((slotIndex * 0x4C) + gEntityPool, (newCount * 0x4C) + gEntityPool);
            D_8027BEE4 = newCount;
        }
    } else {
        D_8027BEE4 = 0x1F;
    }
    gEntityRemoveCount += 1;
}

