#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sWorkHeapBase;
extern s32 gWorkHeapStart;
extern s32 workHeapEnd;

/* Records the work heap base in sWorkHeapBase; if the heap is 0x6000 bytes or less it spins forever as a fatal size check. */ /* Records the work heap base in sWorkHeapBase; if the heap is smaller than 0x6000 bytes it spins forever as a fatal size check. */ void func_801EA77C(void) {
    sWorkHeapBase = gWorkHeapStart;
    if ((u32) (workHeapEnd - gWorkHeapStart) < 0x6001U) {
loop_1:
        goto loop_1;
    }
}

