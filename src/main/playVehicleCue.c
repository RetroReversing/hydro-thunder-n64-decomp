#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 isSoundTagActive(s32);
void func_801C4C10(void *, s32);
extern u8 gVehicleCueTable[];
extern u32 gVehicleCueRotation;

/* Plays a vehicle cue (cueKind 0 cycles the rotating cue, 1-7 pick a fixed entry) unless a sound with that tag is already active. */ void playVehicleCue(s32 vehicleFlags, u32 cueKind) {
    s32 soundId;
    u8 *cueEntry;
    u32 nextRotation;

    switch (cueKind) {
    case 0:
        nextRotation = gVehicleCueRotation + 1;
        gVehicleCueRotation = nextRotation;
        if (nextRotation >= 3) {
            gVehicleCueRotation = 0;
        }
        soundId = gVehicleCueRotation + 7;
        break;
    case 1:
        soundId = 0xF;
        break;
    case 2:
        soundId = 0xA;
        break;
    case 3:
        soundId = 0xB;
        break;
    case 4:
        soundId = 0x10;
        break;
    case 5:
        soundId = 0x11;
        break;
    case 6:
        soundId = 0x13;
        break;
    case 7:
        soundId = 0x14;
        break;
    default:
        return;
    }
    cueEntry = gVehicleCueTable + soundId * 0x18;
    if (isSoundTagActive(*(s32 *)(cueEntry + 8)) == 0) {
        func_801C4C10(cueEntry, vehicleFlags);
    }
}
