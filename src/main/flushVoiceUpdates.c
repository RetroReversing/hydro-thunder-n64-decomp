#include "common_local_source_657129996671.h"

s32 func_801C0EA0(void);
void resetSlotTableIfFlagged(void);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;

void flushVoiceUpdates(void) {
    if ((slotSystemEnabled != 0) && ((slotUpdateFlagA != 0) || (slotUpdateFlagB != 0))) {
        resetSlotTableIfFlagged();
        func_801C0EA0();
    }
}
