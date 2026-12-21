#include "common_local_source_657129998163.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(s32); /* matched callee */
u8 *func_8022FB70(u8 *arg0) {
    u8 *var_s0;

    var_s0 = arg0;
    if (*arg0 != 0) {
        do {
            *var_s0 = toUpperChar((s32) *var_s0);
            var_s0 += 1;
        } while (*var_s0 != 0);
    }
    return arg0;
}
