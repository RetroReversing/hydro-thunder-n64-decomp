#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 sampleSurfaceHeight(s32, s32, s32);                   /* extern */
extern s32 D_8027A198;
extern f32 sEffectTrackHeight;
extern s32 D_8027A1A0;
extern s32 sEffectTrackCell;

/* Raises sEffectTrackHeight to 2 units above the surface height at the effect track's point when the surface is higher. */
void updateEffectTrackHeight(void) {
    f32 temp_fv0;

    temp_fv0 = sampleSurfaceHeight(sEffectTrackCell, D_8027A198, D_8027A1A0);
    if (sEffectTrackHeight < temp_fv0) {
        sEffectTrackHeight = temp_fv0 + 2.0f;
    }
}
