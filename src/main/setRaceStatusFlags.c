#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_801E9270(f32);                             /* extern */
extern s32 D_80258310;
extern s32 raceStatusFlags;
extern s16 D_8027B46C;
extern s16 D_8027B46E;
extern s32 D_8027B4E4;
extern f32 D_8027B4E8;
extern f32 gEffectSlotDefault;

/* Sets (set != 0) or clears the given race status flag bits, resetting the timers tied to those bits. */ void setRaceStatusFlags(s32 set, s32 mask) {
    if (set != 0) {
        if (mask & 8) {
            D_80258310 = 1;
        }
        if (mask & 0x5D0) {
            D_80258310 = 0;
        }
        if (mask & 0x6000) {
            if (raceStatusFlags & 0x6000) {
                raceStatusFlags &= ~0x6000;
            }
            D_8027B46E = 0;
        }
        raceStatusFlags |= mask;
        if (mask & 0x1000) {
            D_8027B46C = 0;
        }
        if (mask & 0x20000) {
            D_8027B4E4 = 0;
        }
        if (mask & 0x400) {
            D_8027B4E8 = func_801E9270(gEffectSlotDefault);
        }
    } else {
        raceStatusFlags &= ~mask;
    }
}

