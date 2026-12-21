#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEventMaskHi;
extern s32 gEventMaskLo;

void getEventMask(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = gEventMaskHi;
    }
    if (arg1 != NULL) {
        *arg1 = gEventMaskLo;
    }
}
