#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 gHudEvent;
extern s32 D_80288F78;
extern u8 *D_80288FE8;
extern u8 *D_80289364;

/* Returns the mode index picked from the HUD table for the current HUD event, or -1 when the HUD is inactive or the event has no table. */
s16 getSelectedModeIndex(void) {
    s32 result;

    result = -1;
    if (D_80288F78 != 0) {
        if (gHudEvent < 2) {
            return *(s16 *)(D_80288FE8 + (D_80288FE8[4] * 2) + 6);
        }
        if (gHudEvent < 4) {
            return *(s16 *)(D_80289364 + (D_80289364[3] * 2) + 4);
        }
    }
    return result;
}

