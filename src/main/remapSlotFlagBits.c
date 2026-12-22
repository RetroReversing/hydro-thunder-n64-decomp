#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gMenuResult;

/* Remaps raw slot input bits to the slot flag layout; while gMenuResult is below 3, bits 0x2, 0x4 and 0x8 also map to 0x10, 0x8 and 0x4. */ s32 remapSlotFlagBits(s32 rawFlags) {
    s32 bit1;
    s32 flags;

    bit1 = rawFlags & 2;
    flags = (rawFlags & 1) * 2;
    if (bit1 != 0) {
        flags |= 1;
    }
    if (rawFlags & 0x40) {
        flags |= 0x40;
    }
    if (rawFlags & 0x80) {
        flags |= 0x80;
    }
    if (rawFlags & 0x100) {
        flags |= 0x100;
    }
    if (gMenuResult < 3) {
        if (bit1 != 0) {
            flags |= 0x10;
        }
        if (rawFlags & 4) {
            flags |= 8;
        }
        if (rawFlags & 8) {
            flags |= 4;
        }
    }
    return flags;
}

