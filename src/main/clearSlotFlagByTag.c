#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern u8 slotTable[];

s32 setSlotFlags(void *, s32);
void slotTableLockBegin(void);
void slotTableLockEnd(void);

/* Clears flag 0x8 on every active slot whose tag matches and stores the new value in it; returns 1 if any slot matched. */ s32 clearSlotFlagByTag(s32 tag, s32 value) {
    s32 matched = 0;
    s32 activeLeft;
    s32 slotsLeft;
    char *slot;
    s32 flags;

    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    slotTableLockBegin();
    activeLeft = activeSlotCount;
    slot = (char *)slotTable;
    if (activeLeft == 0) {
        slotTableLockEnd();
        return 0;
    }
    slotsLeft = 10;
    for (;;) {
        flags = *(s32 *)slot;
        if (flags & 1) {
            if (*(s32 *)(slot + 0xC) == tag) {
                *(s32 *)slot = flags & ~8;
                setSlotFlags(slot, value);
                matched = 1;
            }
            activeLeft -= 1;
            if (activeLeft == 0) {
                break;
            }
        }
        slot += 0x48;
        if (slotsLeft-- == 0) {
            break;
        }
    }
    slotTableLockEnd();
    return matched;
}

