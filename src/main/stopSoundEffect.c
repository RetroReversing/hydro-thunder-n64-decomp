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

/* Stops the sound effect slot(s) whose id matches soundId (bit 30 ignored), if the slot system is enabled. Returns 1 if a slot was stopped, else 0. */
s32 stopSoundEffect(s32 soundId) {
    s32 stopped = 0;
    s32 remaining;
    s32 guard;
    u8 *slot;
    s32 key;

    key = soundId & 0xBFFFFFFF;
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
    guard = 10;
    do {
        if (*(s32 *)slot & 1) {
            if (*(s32 *)(slot + 8) == key) {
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
    } while (guard-- != 0);
    slotTableLockEnd();
    return stopped;
}
