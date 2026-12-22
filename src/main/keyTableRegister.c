#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { u16 key; s16 state; u8 pad[0x18]; } KeyEntry;
typedef struct { KeyEntry *list; s32 arg; u16 count; } KeyTableSlot;
extern s32 sResourceTableCount;
extern KeyTableSlot sResourceTables[];
void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 sResourceTableBases[];
extern u8 D_8028A0B8[];

/* Registers a 0xFFFF-terminated key list in a free slot (max 8) and resets its entry states; returns 0 if full. */
u8 keyTableRegister(s32 keyList, s32 value) {
    s32 slot;
    u16 keyCount;
    u16 i;
    KeyEntry *entry;

    for (slot = 0; slot < sResourceTableCount; slot++) {
        if (sResourceTables[slot].list == keyList) {
            break;
        }
    }
    if (slot != sResourceTableCount) {
        return 1;
    }
    if (slot < 8) {
        keyCount = 0;
        for (entry = keyList; entry->key != 0xFFFF; entry++) {
            keyCount++;
        }
        workerLockAcquire();
        entry = keyList;
        slot = sResourceTableCount;
        *(KeyEntry **)((u8 *)sResourceTables + slot * 12) = entry;
        *(u16 *)(D_8028A0B8 + slot * 12) = keyCount;
        *(s32 *)(sResourceTableBases + slot * 12) = value;
        slot = keyCount;
        for (i = 0; i < (u32)slot; i++, entry++) {
            entry->state = 0;
        }
        sResourceTableCount++;
        workerLockRelease();
        return 1;
    }
    return 0;
}
