#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802745A0;
extern f32 D_802745A4;
extern s32 D_802745A8;
extern s32 D_802745AC;
extern s32 D_802745B0;
extern f32 D_802745B4;
extern s32 D_802745B8;
extern s32 D_802745BC;
extern s32 D_802745C0;
extern s32 D_802745C4;
extern s32 D_802745C8;
extern s32 D_802745CC;

/* Clears the state words at D_802745A0-D_802745CC except the two floats, sets D_802745A4 to 1.0 and D_802745B4 to 0.2, and returns 1. Called through a table; the block's owner is not yet known. */ s32 resetSubsystemDefaults(void) {
    D_802745A0 = 0;
    D_802745A8 = 0;
    D_802745AC = 0;
    D_802745B0 = 0;
    D_802745B8 = 0;
    D_802745BC = 0;
    D_802745C0 = 0;
    D_802745C4 = 0;
    D_802745C8 = 0;
    D_802745CC = 0;
    D_802745A4 = 1.0f;
    D_802745B4 = 0.2f;
    return 1;
}

