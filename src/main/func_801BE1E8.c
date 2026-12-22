#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEffectEnabled;
extern s32 gEffectElapsed;

/* Effect callback: when enable is nonzero, turns the effect on and clears its elapsed counter; otherwise turns it off. The first two arguments are unused. */ void func_801BE1E8(s32 unused0, s32 unused1, s32 enable) {
    if (enable != 0) {
        gEffectElapsed = 0;
        gEffectEnabled = 1;
        return;
    }
    gEffectEnabled = 0;
}

