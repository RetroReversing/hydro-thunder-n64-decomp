#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 zeroVec3();
s32 initIdentityTransform();
extern s32 sLocalVehicle;
extern s32 D_8027AFE4;
extern s32 D_8027AFE8;
extern s32 D_8027AFEC;
extern char gCamera[];
extern s32 D_8027B080;
extern s32 D_8027B084;
extern s32 D_8027B088;
extern s32 D_8027B08C;
extern s32 D_8027B0A8;
extern s32 D_8027B0AC;
extern s32 trailTail;
extern s32 trailHead;
extern s32 sEffectTrackCell;
extern s32 effectTrackMode;

/* Resets the local vehicle and node-mark state to defaults, rebuilds the identity transforms, and returns 1. */ s32 resetVehicleDefaults(void) {
    sLocalVehicle = 0;
    effectTrackMode = 1;
    D_8027AFE4 = 1;
    D_8027AFE8 = 1;
    D_8027AFEC = 1;
    sEffectTrackCell = 0;
    D_8027B0A8 = 0;
    D_8027B0AC = 0;
    trailTail = 0;
    trailHead = 0;
    initIdentityTransform(gCamera);
    zeroVec3(gCamera + 0x6C);
    D_8027B080 = 0;
    D_8027B084 = 0;
    D_8027B088 = 0;
    D_8027B08C = 1;
    return 1;
}

