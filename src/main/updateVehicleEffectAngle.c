#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
s32 func_801CDDB4(void *, void *);
s32 updateVehicleEffectState(void *, void *);
s32 lerpAngle16(u16, s32, f32);

/* For the owner's vehicle with two or more slots, in modes 0 and 1 updates the effect: in mode 0 first eases its angle toward the vehicle's target, then both modes run the effect update steps. */ void updateVehicleEffectAngle(void *owner) {
    f32 targetAngle;
    s16 mode;
    s32 targetAngle16;
    void *effect;
    void *vehicle;

    vehicle = *(void **)((u8 *)owner + 0x10);
    effect = *(void **)((u8 *)vehicle + 0x5C);
    if ((u16) *(u16 *)((u8 *)vehicle + 0x5A) >= 2U) {
        mode = *(s16 *)((u8 *)vehicle + 0x58);
        if (mode != 1) {
            if (mode < 2) {
                if (mode == 0) {
                    targetAngle = *(f32 *)((u8 *)vehicle + 0x38) * -8191.875f;
                    targetAngle16 = (u32) targetAngle;
                    *(s32 *)((u8 *)effect + 8) = (s32) (lerpAngle16(*(u16 *)((u8 *)effect + 0xA), targetAngle16 & 0xFFFF, 0.2f) & 0xFFFF);
                    *(s32 *)((u8 *)effect + 0xC) = (s32) (*(s32 *)((u8 *)effect + 0xC) + (s32) *(f32 *)((u8 *)effect + 0x18));
                    goto block_10;
                }
            }
        } else {
block_10:
            func_801CDDB4(effect, vehicle);
            updateVehicleEffectState(effect, vehicle);
        }
    }
}

