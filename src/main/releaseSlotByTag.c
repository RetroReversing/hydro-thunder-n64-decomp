#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void setSlotVolume(s32 *, s32);
void slotTableLockBegin(void);
void slotTableLockEnd(void);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern s32 slotTable;

/* Like releaseSlotByKey, but matches the active entry whose tag word (+0xC) equals tag without masking. On a match it clears the entry's flag bits, stores value, and returns 1; otherwise returns 0. */ s32 releaseSlotByTag(s32 tag, s32 value) {
    s32 *entry;
    s32 remaining;
    s32 scansLeft;
    s32 prevScansLeft;
    s32 released;
    s32 entryFlags;

    released = 0;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    slotTableLockBegin();
    remaining = activeSlotCount;
    entry = &slotTable;
    if (remaining == 0) {
        slotTableLockEnd();
        return 0;
    }
    scansLeft = 10;
    for (;;) {
        entryFlags = entry[0];
        if (entryFlags & 1) {
            if (entry[3] == tag) {
s32 __repair_branch_tmp_0;

                __repair_branch_tmp_0 = entryFlags & (-5);
                entry[0] = __repair_branch_tmp_0 & (-0x11);
                setSlotVolume(entry, value);
                released = 1;
            }
            remaining--;
            if (remaining == 0) {
                break;
            }
        }
        entry += 18;
        prevScansLeft = scansLeft;
        scansLeft--;
        if (prevScansLeft == 0) {
            break;
        }
    }
    slotTableLockEnd();
    return released;
}
