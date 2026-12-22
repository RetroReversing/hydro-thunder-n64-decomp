#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gContactEffectsEnabled;
void spawnVehicleContactEffect(void *, s32, f32, s32, s32);

/* Spawns a vehicle contact effect when contact effects are enabled and the vehicle's contact state has its flag bit 2 set. */ void maybeSpawnContactEffect(u8 *vehicle, f32 intensity, s32 position, s32 matrix, s32 eventType) {
    s32 *contactState;

    if (gContactEffectsEnabled != 0) {
        contactState = *(s32 **)(vehicle + 0x34);
        if ((contactState != NULL) && (*contactState & 2)) {
            spawnVehicleContactEffect(vehicle, eventType, intensity, position, matrix);
        }
    }
}

