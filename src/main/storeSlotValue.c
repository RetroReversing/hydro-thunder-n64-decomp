#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void slotTableLockBegin(void);
void slotTableLockEnd(void);
void func_801C11FC(s32, s32);

/* Stores new flags in a slot record under the table lock, and updates the slot's entry for its key. */ void storeSlotValue(void *slot, s32 flags) {
    slotTableLockBegin();
    ((s32 *)slot)[7] = flags;
    func_801C11FC(((s32 *)slot)[1], flags);
    slotTableLockEnd();
}
