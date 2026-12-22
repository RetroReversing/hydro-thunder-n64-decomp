#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern char slotTable[];
void setSlotVolume(void *, s32);
void slotTableLockBegin(void);
void slotTableLockEnd(void);

/* Looks through the slot table for the active entry whose key matches rawKey (bit 30 ignored). On a match it clears the entry's flag bits, stores value, and returns 1; otherwise returns 0. */ s32 releaseSlotByKey(s32 rawKey, s32 value) {
    s32 released = 0;
    s32 remaining;
    s32 scansLeft;
    u8 *entry;
    s32 slotKey;
    s32 entryFlags;
    s32 newFlags;

    slotKey = rawKey & 0xBFFFFFFF;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0) {
        if (slotUpdateFlagB == 0) {
            return 0;
        }
    }
    slotTableLockBegin();
    remaining = activeSlotCount;
    entry = (u8 *)slotTable;
    if (remaining == 0) {
        slotTableLockEnd();
        return 0;
    }
    scansLeft = 10;
    do {
        entryFlags = *(s32 *)entry;
        if (entryFlags & 1) {
            if (*(s32 *)(entry + 8) == slotKey) {
                newFlags = entryFlags & -5;
                newFlags = newFlags & -0x11;
                *(s32 *)entry = newFlags;
                setSlotVolume(entry, value);
                released = 1;
            }
            remaining--;
            if (remaining == 0) {
                break;
            }
        }
        entry += 0x48;
    } while (scansLeft-- != 0);
    slotTableLockEnd();
    return released;
}
