#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findCellAtPoint(s32, s32, s32);                   /* extern */
extern s32 gCameraParams;
extern s32 D_8027B0C4;
extern s32 sEffectTrackCell;

void func_801E13F0(void) {
    s32 temp_v0;

    temp_v0 = findCellAtPoint(sEffectTrackCell, gCameraParams, D_8027B0C4);
    if (temp_v0 != 0) {
        sEffectTrackCell = temp_v0;
    }
}
