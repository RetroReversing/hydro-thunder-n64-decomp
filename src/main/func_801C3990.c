#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCameraKickActive;
extern s32 gCameraKickPhase;
extern s32 gSineIndex;

/* Arms the camera kick: sets the active flag and the phase from the sine index. */ void func_801C3990(void) {
    gCameraKickActive = 1;
    gCameraKickPhase = gSineIndex + 0x64;
}

