#include "common.h"

extern f32 spawnVehicleContactEffect(void *, s32, f32, s32, s32);
extern s32 gContactEffectsEnabled;

f32 func_801DDACC(void *arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 var_fv0;
    s32 *temp_v0;

    var_fv0 = arg2;
    if (gContactEffectsEnabled != 0) {
        temp_v0 = *(s32 **) ((u8 *) arg0 + 0x34);
        if ((temp_v0 != NULL) && (*temp_v0 & 2)) {
            var_fv0 = spawnVehicleContactEffect(arg0, arg5, arg2, arg3, arg4);
        }
    }
    return var_fv0;
}
