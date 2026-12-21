#include "common_local_source_657129997019.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEventMaskHi;
extern s32 gEventMaskLo;

void setEventMask(s32 arg0, s32 arg1) {
    gEventMaskHi = arg0;
    gEventMaskLo = arg1;
}
