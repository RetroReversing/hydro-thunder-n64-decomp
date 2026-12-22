#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sSlotInUse;

/* Finds the first free entry (of 10) in sSlotInUse, marks it used and returns its index; returns 0 when all are in use. */ u32 func_8020758C(void) {
    u32 slotId = 0;
    do {
        if ((&sSlotInUse)[slotId] == 0) {
            (&sSlotInUse)[slotId] = 1;
            return slotId;
        }
        slotId++;
    } while (slotId < 10);
    return 0;
}
