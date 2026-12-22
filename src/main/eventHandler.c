#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void noopEventCallback();
s32 remapSlotFlagBits();

/* Event handler installed by setEventEnabled: runs the no-op callback when the remapped flags include 0x2. */ void eventHandler(s32 rawFlags) {
    if (remapSlotFlagBits(rawFlags, 0) & 2) {
        noopEventCallback();
    }
}

