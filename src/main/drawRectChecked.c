#include "common_local_source_657129997761.h"

s32 func_8020F8BC(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8020F91C(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gScreenWidth;
extern s32 gScreenHeight;

/* Draws a rectangle through the fast path when it is at least 12 pixels in each direction and lies at least 12 pixels inside the screen, otherwise through the clipped path. */ void drawRectChecked(s32 arg0, s32 arg1, s32 arg2, s32 x, s32 y, s32 width, s32 height, s32 arg7) {
    if ((((width < 0xC) | (height < 0xC)) == 0) && ((gScreenWidth - 0xC) >= (width + x))) {
        if ((gScreenHeight - 0xC) >= (height + y)) {
            goto repair_exit;
        }
    }
    func_8020F91C(arg0, arg1, arg2, x, y, width, height, arg7);
    return;
repair_exit:
    func_8020F8BC(arg0, arg1, arg2, x, y, width, height, arg7);
            return;
}
