#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 func_8022D99C(s32);
extern u16 gSlotFlagTable[];
extern s32 gCurrentSlot;
extern s32 *sGameModePtr;

/* Builds a bitmask of state flags for the current slot from gSlotFlagTable. The top-bit and mode-5 checks are skipped when the game mode is 5. */ /* Builds a bitmask of state flags for the current slot from gSlotFlagTable; returns 0 while the state machine is in mode 5. */ u32 getSlotFlagBits(void) {
    s32 activeBits;
    u16 rawFlags;
    u16 slotFlags;
    u32 flags;

    flags = 0;
    if (*sGameModePtr != 5) {
        rawFlags = gSlotFlagTable[gCurrentSlot];
        flags = rawFlags >> 0xF;
        if (rawFlags & 0x1000) {
            flags |= 2;
        }
    }
    if (func_8022D99C(gCurrentSlot) == 0) {
        activeBits = gSlotFlagTable[gCurrentSlot] & 0x2030;
    } else {
        activeBits = gSlotFlagTable[gCurrentSlot] & 0x8000;
    }
    if (activeBits != 0) {
        flags |= 1;
    }
    slotFlags = gSlotFlagTable[gCurrentSlot];
    if (slotFlags & 8) {
        flags |= 8;
    }
    if (slotFlags & 1) {
        flags |= 4;
    }
    if (slotFlags & 4) {
        flags |= 2;
    }
    if (slotFlags & 0x8000) {
        flags |= 0x40;
    }
    if (slotFlags & 0x4000) {
        flags |= 0x80;
    }
    if (slotFlags & 0x2000) {
        flags |= 0x100;
    }
    return flags;
}
