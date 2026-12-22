#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears flag bit 0x2 and/or 0x4 as requested; if neither remains set, sets the base bit 0x1. Does nothing when flags is NULL. */ void resetEffectFlags(s32 *flags, s32 clearFlag2, s32 clearFlag4) {
    s32 value;

    if (flags != NULL) {
        if (clearFlag2 != 0) {
            *flags &= ~2;
        }
        if (clearFlag4 != 0) {
            *flags &= ~4;
        }
        value = *flags;
        if (!(value & 6)) {
            *flags = value | 1;
        }
    }
}

