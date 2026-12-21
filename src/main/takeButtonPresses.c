#include "common.h"

extern s32 D_802CB0AC;
extern s32 D_802CB0B0;

s32 takeButtonPresses(s32 arg0) {
    s32 temp_v0;
    s32 *p;

    temp_v0 = D_802CB0AC;
    p = &D_802CB0B0;
    *p &= ~(arg0 & temp_v0);
    D_802CB0AC = temp_v0 & ~arg0;
    return temp_v0;
}
