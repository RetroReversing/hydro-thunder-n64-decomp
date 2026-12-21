#include "common.h"

extern s32 D_8025DEE4;

s32 _updateRngSeed(void) {
    s32 var_v1;
    s32 orig;

    var_v1 = D_8025DEE4;
    orig = var_v1;
    var_v1 = var_v1 * 2;
    if ((orig ^ var_v1) < 0) {
        var_v1 |= 1;
    }
    var_v1 = var_v1 * 0x794F;
    D_8025DEE4 = var_v1;
    return var_v1;
}
