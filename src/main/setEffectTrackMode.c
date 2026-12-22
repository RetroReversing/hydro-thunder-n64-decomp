#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void *sLocalVehicle;
extern s32 effectTrackMode;

/* Sets the effect track mode and returns the previous one; when the mode drops to 0, it clears the local vehicle's flag at +0xCC once the vehicle's threshold check passes. */ s32 setEffectTrackMode(s32 mode) {
    s32 prevMode;
    s8 *vehicle;

    prevMode = effectTrackMode;
    vehicle = sLocalVehicle;
    if (prevMode != mode) {
        effectTrackMode = mode;
    }
    if (effectTrackMode == 0 && *(s32 *)(vehicle + 0xCC) != 0 && *(f32 *)(*(s8 **)(*(s8 **)(vehicle + 0x9C) + 0xE0) + 0x1C) >= 0.0f) {
        *(s32 *)(vehicle + 0xCC) = 0;
    }
    return prevMode;
}

