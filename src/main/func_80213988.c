#include "common.h"

extern s32 osTvType;

s32 func_80213988(void) {
    s32 var_v1;

    var_v1 = 1;
    if (osTvType != 1) {
        if (osTvType < 2) {
            var_v1 = osTvType != 0;
        }
    }
    return var_v1;
}
