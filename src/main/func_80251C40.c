#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80251C40(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
