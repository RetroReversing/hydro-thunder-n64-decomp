#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 limitVisibleEffects(s32);
extern u32 sSlotCount;

/* Sets the visible-effect budget to 3 per slot (for 1 to 4 slots), or to defaultBudget otherwise, and applies it. */ void updateEffectBudget(s32 defaultBudget) {
    s32 budget;

    switch (sSlotCount) {
    case 1:
        budget = 3;
        break;
    case 2:
        budget = 6;
        break;
    case 3:
        budget = 9;
        break;
    case 4:
        budget = 0xC;
        break;
    default:
        budget = defaultBudget;
        break;
    }
    limitVisibleEffects(budget);
}
