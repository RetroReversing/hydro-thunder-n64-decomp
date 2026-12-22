#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 activeSlotCount;
extern char slotTable[];
void releaseSoundSlot(void *);
void slotTableLockBegin(void);
void slotTableLockEnd(void);

/* Stops every active sound slot whose tag at +0xC matches, releasing each one. Returns 1 if any slot was stopped. Does nothing unless the slot system and an update flag are set. */ s32 stopSoundSlotsByTag(s32 tag) {
    s32 stopped = 0;
    s32 remaining;
    s32 scanLimit;
    u8 *slot;

    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0 && slotUpdateFlagB == 0) {
        return 0;
    }
    slotTableLockBegin();
    remaining = activeSlotCount;
    slot = (u8 *)slotTable;
    if (remaining == 0) {
        slotTableLockEnd();
        return 0;
    }
    scanLimit = 10;
    do {
        if (*(s32 *)slot & 1) {
            if (*(s32 *)(slot + 0xC) == tag) {
                releaseSoundSlot(slot);
                stopped = 1;
            }
            remaining--;
            if (remaining == 0) {
                break;
            }
            slot += 0x48;
        } else {
            slot += 0x48;
        }
    } while (scanLimit-- != 0);
    slotTableLockEnd();
    return stopped;
}
