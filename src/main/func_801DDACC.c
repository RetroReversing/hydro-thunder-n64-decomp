#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 spawnVehicleContactEffect(void *, s32, f32, s32, s32);
extern s32 gContactEffectsEnabled;

/* Spawns a contact effect for the vehicle when contact effects are enabled and its effect block has flag 2 set; otherwise returns defaultValue. */ f32 func_801DDACC(void *vehicle, s32 unusedArg, f32 defaultValue, s32 paramA, s32 paramB, s32 effectKind) {
    f32 result;
    s32 *effectBlock;

    result = defaultValue;
    if (gContactEffectsEnabled != 0) {
        effectBlock = *(s32 **) ((u8 *) vehicle + 0x34);
        if ((effectBlock != NULL) && (*effectBlock & 2)) {
            result = spawnVehicleContactEffect(vehicle, effectKind, defaultValue, paramA, paramB);
        }
    }
    return result;
}

