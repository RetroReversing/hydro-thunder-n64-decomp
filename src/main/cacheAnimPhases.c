#include "common_local_source_657129997882.h"

extern s32 D_8028313C;
extern s32 D_80283140;
extern s32 D_80283144;
extern s32 D_80283148;
extern s32 D_8028314C;
extern s32 D_80283150;
extern s32 D_80283154;
extern s32 D_80283158;
extern f32 D_802B0850;
extern s32 gSineIndex;

/* Caches the current sine index and scaled time values into the phase globals used by the animation code. */ void cacheAnimPhases(void) {
    s32 scaledTime;

    D_8028313C = gSineIndex;
    D_80283140 = gSineIndex << 10;
    D_80283144 = gSineIndex << 9;
    D_80283148 = (s32) (D_802B0850 * 434.55f);
    D_80283150 = (s32) (D_802B0850 * 363.0f);
    D_80283154 = (s32) (D_802B0850 * 821.0f);
    scaledTime = (s32) (D_802B0850 * 2000.0f);
    D_8028314C = scaledTime;
    D_80283158 = scaledTime;
}
