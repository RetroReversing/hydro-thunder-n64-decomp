#include "common_local_source_657129997105.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027B2E0;
extern s32 D_8027B2E4;
extern s32 D_8027B2E8;
extern s32 D_8027B2EC;
extern s32 D_802A8D74;
extern s32 D_802AB124;
extern s32 D_802B0834;
extern s32 D_802B2E68;
extern s32 D_802BA780;

void setModeCallbacks(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_8027B2E0 = arg0;
    D_802BA780 = arg0;
    D_8027B2E4 = arg2;
    D_802AB124 = arg2;
    D_8027B2E8 = arg1;
    D_802B2E68 = arg1;
    D_8027B2EC = arg3;
    D_802A8D74 = arg3;
    D_802B0834 = 0;
}
