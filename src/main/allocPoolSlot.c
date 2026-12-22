#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void Amemset(u8 *arg0, s32 arg1, s32 arg2);
extern s32 gSlotPool;

/* Finds the first unused 16-byte slot in gSlotPool (256 slots), clears it, marks it used, and returns it; returns NULL when the pool is full. */ void *allocPoolSlot(void) {
    void *result;
    u8 *slot;
    s32 index;
    s32 found;

    slot = (u8 *)&gSlotPool;
    index = 0;
    found = 0;
    do {
        if (*(s32 *)(slot + 8) == 0) {
            found = 1;
        } else {
            slot += 0x10;
            index += 1;
        }
    } while ((found == 0) & (index < 0x100));
    if (found == 0) {
        result = NULL;
    } else {
        Amemset(slot, 0, 0x10);
        *(s32 *)(slot + 8) = 1;
        result = slot;
    }
    return result;
}

