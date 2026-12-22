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

/* Finds the active slot whose key matches rawKey (bit 30 ignored), clears its bit-3 flag, stores value, and returns 1 if one was found. */ s32 clearSlotFlagByKey(s32 rawKey, s32 value) {
    s32 found = 0;
    s32 remaining;
    s32 scansLeft;
    char *entry;
    s32 flags;
    s32 slotKey;

    slotKey = rawKey & 0xBFFFFFFF;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    slotTableLockBegin();
    remaining = activeSlotCount;
    entry = (char *)slotTable;
    if (remaining == 0) {
        slotTableLockEnd();
        return 0;
    }
    scansLeft = 10;
    for (;;) {
        flags = *(s32 *)entry;
        if (flags & 1) {
            if (*(s32 *)(entry + 0x8) == slotKey) {
                *(s32 *)entry = flags & ~8;
                setSlotFlags(entry, value);
                found = 1;
            }
            remaining -= 1;
            if (remaining == 0) {
                break;
            }
        }
        entry += 0x48;
        if (scansLeft-- == 0) {
            break;
        }
    }
    slotTableLockEnd();
    return found;
}

