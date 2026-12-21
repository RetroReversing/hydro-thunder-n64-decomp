#include "common_local_source_657129997878.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 renderViewportList();

void func_80216AF4(s32 *arg0, u32 arg1) {
    char *var_s1;
    s32 temp_a0;
    u32 var_s0;

    var_s0 = 0;
    if (arg1 > var_s0) {
        var_s1 = arg0;
        do {
            temp_a0 = *(s32 *)var_s1;
            var_s1 += 4;
            var_s0 += 1;
            renderViewportList(temp_a0);
        } while (var_s0 < arg1);
    }
}
