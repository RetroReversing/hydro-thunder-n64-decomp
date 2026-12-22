#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 sActiveSlotSet;
extern s32 sActiveSlotId;
extern s16 D_8027E388;
extern s8 D_8027E38B;
extern s16 D_8027E3A4;
extern s16 D_8027E3A6;
void clearSlotFlag(s32);

/* If a slot is active, clears its flag entry (clearSlotFlag) and resets the slot's saved state. */ void releaseActiveSlot(void) {
    if (sActiveSlotSet) {
        clearSlotFlag(sActiveSlotId);
        sActiveSlotId = 0;
        D_8027E388 = 0;
        D_8027E38B = 0;
        D_8027E3A4 = 0;
        D_8027E3A6 = 0;
        sActiveSlotSet = 0;
    }
}
