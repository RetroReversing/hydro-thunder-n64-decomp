#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets bit 0x2 and/or bit 0x4 in *flags as requested; if either is set, clears bit 0x1. */ void func_8022000C(s32 *flags, s32 setBit2, s32 setBit4) {
    s32 value;

    if (flags != NULL) {
        if (setBit2 != 0) {
            *flags |= 2;
        }
        if (setBit4 != 0) {
            *flags |= 4;
        }
        value = *flags;
        if (value & 6) {
            *flags = value & ~1;
        }
    }
}

