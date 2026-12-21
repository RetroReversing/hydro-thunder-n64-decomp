#include "common_local_source_657129997542.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findEntryByName();                                /* extern */
s32 func_80201CFC(s32);                             /* extern */

s32 func_80201D28(void) {
    s32 temp_v0;

    temp_v0 = findEntryByName();
    if (temp_v0 == 0) {
        return -1;
    }
    return func_80201CFC(temp_v0);
}
