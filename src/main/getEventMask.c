#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 eventMaskHi;
extern s32 eventMaskLo;

/* Copies the 64-bit event mask into the two output words; either output pointer may be NULL. */ void getEventMask(s32 *outHi, s32 *outLo) {
    if (outHi != NULL) {
        *outHi = eventMaskHi;
    }
    if (outLo != NULL) {
        *outLo = eventMaskLo;
    }
}

