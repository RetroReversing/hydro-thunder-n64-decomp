#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 func_801C0EA0(void);
void resetSlotTableIfFlagged(void);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;

/* When the slot system is enabled and either update flag is set, resets the flagged slot table and runs the follow-up update. */ void flushVoiceUpdates(void) {
    if ((slotSystemEnabled != 0) && ((slotUpdateFlagA != 0) || (slotUpdateFlagB != 0))) {
        resetSlotTableIfFlagged();
        func_801C0EA0();
    }
}

