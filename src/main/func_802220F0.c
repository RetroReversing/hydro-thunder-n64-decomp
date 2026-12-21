#include "common_local_source_657129998001.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8022212C(void); /* matched callee */
extern s32 D_8025DF60;
extern s32 gTrackEventIndex;
extern s8 D_80288777;

void func_802220F0(s32 arg0) {
    gTrackEventIndex = arg0;
    D_80288777 = func_8022212C();
    D_8025DF60 = 5;
}
