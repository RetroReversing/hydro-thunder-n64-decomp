#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sHudBlinkOverride;
extern s32 gSineIndex;

/* Returns whether the HUD blink is in its on phase; always on while sHudBlinkOverride is set. */ s32 func_801E8F54(void) {
    if (sHudBlinkOverride == 0) {
        return (u32)(gSineIndex & 5) < 3U;
    }
    return 1;
}
