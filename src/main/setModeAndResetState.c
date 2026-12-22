#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setFadeLevel(f32); /* matched callee */
extern s32 gCurrentMode;
extern s32 D_8027E0EC;
extern s32 D_8027E0F0;
extern s32 D_8027E0F4;
extern s32 D_8027E0F8;
extern s32 D_8027E0FC;
extern s32 D_8027E100;
extern s32 D_8027E104;

/* Switches to a new mode if it differs, clears the per-mode state, and returns the previous mode. */ s32 setModeAndResetState(s32 mode) {
    s32 prevMode;

    prevMode = gCurrentMode;
    if (mode != prevMode) {
        gCurrentMode = mode;
        D_8027E0EC = 0;
        setFadeLevel(0.0f);
    }
    D_8027E0F0 = 0;
    D_8027E0F4 = 0;
    D_8027E0F8 = 0;
    D_8027E0FC = 0;
    D_8027E100 = 0;
    D_8027E104 = 0;
    return prevMode;
}

