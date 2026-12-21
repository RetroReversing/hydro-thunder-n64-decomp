#include "common_local_source_657129997304.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findEntryByName();                                /* extern */
s32 func_80201E08(s32);                             /* extern */

s32 func_801EFBAC(void) {
    s32 temp_v0;

    temp_v0 = findEntryByName();
    if (temp_v0 == 0) {
        return 0;
    }
    return func_80201E08(temp_v0);
}
