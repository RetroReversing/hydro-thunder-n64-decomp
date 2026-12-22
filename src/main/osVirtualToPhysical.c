#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osVirtualToPhysical in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EE50 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osProbeTLB();                                /* extern */

/* Converts a KSEG0/KSEG1 virtual address to a physical one by masking off the segment bits; other addresses go through the TLB probe. */ s32 osVirtualToPhysical(s32 vaddr) {
    if (((u32)vaddr - 0x80000000U) <= 0x1FFFFFFFU) {
        return vaddr & 0x1FFFFFFF;
    }
    if (((u32)vaddr + 0x60000000U) <= 0x1FFFFFFFU) {
        return vaddr & 0x1FFFFFFF;
    }
    return __osProbeTLB(vaddr);
}

