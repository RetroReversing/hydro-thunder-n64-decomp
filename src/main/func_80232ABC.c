#include "common_local_source_657129998234.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80232A44();                                /* extern */

u32 func_80232ABC(s32 arg0) {
    return (u32) ((func_80232A44() & 0xFFFF) * arg0) >> 0x10;
}
