#include "common_local_source_657129997344.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyEntity();
extern char gEntityPool[];
extern s32 gEntityCount;
extern s32 gEntityRemoveCount;

/* Removes the entity at index from gEntityPool by moving the last active entity into its slot, then bumps gEntityRemoveCount. */ void removeEntityAt(s32 index) {
    s32 lastIndex;

    lastIndex = gEntityCount - 1;
    if (gEntityCount >= 2) {
        if (index == lastIndex) {
            gEntityCount = lastIndex;
        } else {
            copyEntity((index * 0x4C) + gEntityPool, (lastIndex * 0x4C) + gEntityPool);
            gEntityCount = lastIndex;
        }
    } else {
        gEntityCount = 0;
    }
    gEntityRemoveCount += 1;
}
