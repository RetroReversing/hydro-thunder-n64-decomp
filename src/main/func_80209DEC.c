#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Debug guard: spins forever if addr is outside the 8 MB KSEG0 RAM window or not 4-byte aligned. */ void func_80209DEC(s32 addr) {
    if ((u32) (addr - 0x80000000) > 0x7FFFFFU) {
loop_1:
        goto loop_1;
    }
    if (addr & 3) {
loop_3:
        goto loop_3;
    }
}

