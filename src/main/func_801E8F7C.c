#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sHudBlinkOverride;
extern s32 gSineIndex;

/* Returns whether HUD items should be drawn lit this frame: always lit while sHudBlinkOverride is set, otherwise toggling with bit 2 of gSineIndex. */ s32 func_801E8F7C(void) {
    if (sHudBlinkOverride == 0) {
        return gSineIndex & 4;
    }
    return 1;
}
