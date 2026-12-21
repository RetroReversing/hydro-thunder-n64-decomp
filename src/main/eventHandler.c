#include "common_local_source_657129997012.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80224A48();
s32 remapSlotFlagBits();

void eventHandler(s32 arg0) {
    if (remapSlotFlagBits(arg0, 0) & 2) {
        func_80224A48();
    }
}
