#include "common.h"

void slotTableLockBegin(void);
void slotTableLockEnd(void);
void func_801C11FC(s32, s32);

void storeSlotValue(void *arg0, s32 arg1) {
    slotTableLockBegin();
    ((s32 *)arg0)[7] = arg1;
    func_801C11FC(((s32 *)arg0)[1], arg1);
    slotTableLockEnd();
}
