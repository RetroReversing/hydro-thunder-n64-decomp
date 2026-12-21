#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_802727E8;
extern s32 D_802B61D4;

s32 func_8022CD98(s32 arg0) {
    s32 temp_fv1;
    s32 var_v1;

    temp_fv1 = (s32) ((f64) ((f32) arg0 * (f32) D_802B61D4) / D_802727E8);
    var_v1 = temp_fv1 & ((s32) ~temp_fv1 >> 0x1F);
    if (var_v1 >= 0x80) {
        var_v1 = 0x7F;
    }
    return var_v1;
}
