#include "common.h"

extern s32 D_802B5D0C;

s32 func_801E3328(f32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (!(arg0 < *(f32 *)((u8 *)&D_802B5D0C + arg1 * 0x50))) {
        var_v0 = 0;
    }
    return var_v0;
}
