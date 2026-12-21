#include "common_local_source_657129997228.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802B2828;
extern s32 workHeapStart;
extern s32 workHeapEnd;

void func_801EA77C(void) {
    D_802B2828 = workHeapStart;
    if ((u32) (workHeapEnd - workHeapStart) < 0x6001U) {
loop_1:
        goto loop_1;
    }
}
