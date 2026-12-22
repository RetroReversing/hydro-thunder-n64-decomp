#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sHudBlinkOverride;
extern s32 gSineIndex;

/* Returns nonzero when HUD blinking elements should be shown: always when the override is set, else on for half of each sine cycle (bit 3 of gSineIndex). */ s32 func_801E8FA0(void) {
    if (sHudBlinkOverride == 0) {
        return gSineIndex & 8;
    }
    return 1;
}
