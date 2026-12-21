#include "common.h"

extern s32 D_802CB090;
extern s32 D_802CB0AC;

void func_801DC728(void) {
    s32 *var_a0;
    s32 var_a1;
    s32 var_v1;

    var_a1 = 0;
    var_a0 = &D_802CB090;
    var_v1 = 0;
    do {
        var_a0[8] = 0;
        var_a0 += 9;
        *((s32 *)((u8 *)&D_802CB0AC + var_v1)) = 0;
        var_v1 += 0x24;
        var_a1 += 1;
    } while (var_a1 < 4);
}
