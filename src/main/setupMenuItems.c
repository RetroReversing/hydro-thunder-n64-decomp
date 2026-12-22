#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 releaseVoiceSlot(s32);
s32 setMenuItemSlot(s32, s32, s32, s32);
extern s32 gMenuRowFieldA;
extern s32 gMenuRowFieldB;
extern s32 gMenuRowFieldC;
extern s32 gMenuResult;
extern s32 gMenuItemIndices;

/* Resets the four menu slots, then sets up each of the gMenuResult menu items from its index in gMenuItemIndices and the matching row of the menu table. */ s32 setupMenuItems(void) {
    s32 *itemEntry;
    s32 rowOffset;
    s32 slotIdx;
    s32 itemIdx;

    slotIdx = 0;
    do {
        releaseVoiceSlot(slotIdx);
        slotIdx += 1;
    } while (slotIdx < 4);
    itemIdx = 0;
    if (itemIdx < gMenuResult) {
        itemEntry = &gMenuItemIndices;
        do {
            rowOffset = *itemEntry * 0x10;
            setMenuItemSlot(itemIdx, *((s32 *)((s8 *)&gMenuRowFieldA + rowOffset)), *((s32 *)((s8 *)&gMenuRowFieldB + rowOffset)), *((s32 *)((s8 *)&gMenuRowFieldC + rowOffset)));
            itemIdx += 1;
            itemEntry += 1;
        } while (itemIdx < gMenuResult);
    }
    return 1;
}

