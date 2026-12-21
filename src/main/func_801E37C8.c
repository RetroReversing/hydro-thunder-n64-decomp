#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027B380;
extern s32 D_8027B3EC;
extern s32 D_8027B3F0;
extern s32 hudState;

s32 func_801E37C8(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 8;
    var_v0 = &D_8027B380;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    D_8027B3F0 = 6;
    hudState = 0;
    D_8027B3EC = 0;
    return 1;
}
