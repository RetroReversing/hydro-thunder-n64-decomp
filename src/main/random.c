#include "common_local_source_657129997567.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 _updateRngSeed();                                /* extern */

u32 random(s16 arg0) {
    return (u32) ((_updateRngSeed() >> 0x10) * arg0) >> 0x10;
}
