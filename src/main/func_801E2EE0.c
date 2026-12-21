#include "common_local_source_657129997114.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocObject();                                /* extern */
extern s32 sTrackLimit;
extern s32 D_8025838C;

void func_801E2EE0(s32 arg0) {
    sTrackLimit = allocObject();
    D_8025838C = arg0;
}
