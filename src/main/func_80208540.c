#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 boundsLinkingEnabled;
extern s32 D_802B2824;
extern s32 D_802B4668;
extern s32 D_802C7F80;
extern s32 gCourseIndex;

s32 func_80208540(void) {
    char *var_v1;
    u32 var_a0;

    var_a0 = 0;
    var_v1 = &D_802B4668;
    gCourseIndex = 0;
    D_802B2824 = 0;
    do {
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 5U);
    boundsLinkingEnabled = 0;
    D_802C7F80 = 0;
    return 1;
}
