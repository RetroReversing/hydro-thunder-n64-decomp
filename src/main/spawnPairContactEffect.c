#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK spawnVehicleContactEffect(void *, s32, f32, s32, s32);
extern s32 gContactEffectsEnabled;

/* When contact effects are enabled, spawns one for the first vehicle whose state has flag 0x2 set, falling back to the second vehicle. */ void spawnPairContactEffect(void *vehicleA, void *vehicleB, f32 intensity, s32 position, s32 matrix, s32 eventType) {
    s32 *stateA;
    s32 *stateB;
    s32 target;

    target = 0;
    if (gContactEffectsEnabled != 0) {
        stateA = *(s32 **)((s8 *)vehicleA + 0x34);
        if (stateA != NULL) {
            target = (s32) vehicleA & -((*stateA & 2) != 0);
        }
        if (target == 0) {
            stateB = *(s32 **)((s8 *)vehicleB + 0x34);
            if ((stateB != NULL) && (*stateB & 2)) {
                target = (s32) vehicleB;
            }
            if (target != 0) {
                goto block_8;
            }
        } else {
block_8:
            spawnVehicleContactEffect((void *) target, eventType, intensity, position, matrix);
        }
    }
}

