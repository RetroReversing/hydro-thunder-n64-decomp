#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

f32 getCellSurfaceHeight(s32, s32, s32);
extern void *sLocalVehicle;

/* Per-frame update of a vehicle's effect state: counts down a timer, ramps a fade value, decays boost and hit-fade values, and, for the local vehicle only, runs a proximity check before refreshing the distance state. */ void updateVehicleEffects(void *vehicle) {
    f32 boostValue;
    f32 dist;
    f32 blendLevel;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 decayTimer;
    f32 boostLevel;
    f32 hitFade;
    f32 rampDown;
    f32 smoothed;
    f32 var_fv1;
    s32 timer;
    s32 var_condition_bit;
    s32 nextTimer;
    void *fx;
    void *link;

    link = M2C_FIELD(M2C_FIELD(vehicle, void **, 0x9C), void **, 0xE0);
    fx = vehicle + 0xC0;
    if (M2C_FIELD(link, f32 *, 0x1C) < 0.0f) {
        nextTimer = 0x3C;
        goto block_6;
    }
    timer = M2C_FIELD(vehicle, s32 *, 0xCC);
    if (timer == 0x3C) {
        if (M2C_FIELD(vehicle, s32 *, 0x80) & 4) {
            M2C_FIELD(vehicle, s32 *, 0xCC) = 0x3B;
        }
    } else {
        nextTimer = timer - 1;
        if (timer != 0) {
block_6:
            M2C_FIELD(vehicle, s32 *, 0xCC) = nextTimer;
        }
    }
    if (M2C_FIELD(fx, s32 *, 0) & 1) {
        f32 rampUp;
        rampUp = M2C_FIELD(fx, f32 *, 0x18) + 0.006666667f;
        M2C_FIELD(fx, f32 *, 0x18) = rampUp;
        if (rampUp > 1.0f) {
            M2C_FIELD(fx, f32 *, 0x18) = 1.0f;
        }
    } else {
        rampDown = M2C_FIELD(fx, f32 *, 0x18) - 0.006666667f;
        M2C_FIELD(fx, f32 *, 0x18) = rampDown;
        if (rampDown < 0.0f) {
            M2C_FIELD(fx, f32 *, 0x18) = 0.0f;
        }
    }
    decayTimer = M2C_FIELD(fx, f32 *, 0x28);
    if (decayTimer != 0.0f) {
        temp_fv0 = decayTimer - 0.033333335f;
        M2C_FIELD(fx, f32 *, 0x28) = temp_fv0;
        if (temp_fv0 < 0.0f) {
            M2C_FIELD(fx, f32 *, 0x28) = 0.0f;
        }
    }
    if (!(M2C_FIELD(vehicle, s32 *, 0x80) & 0x40)) {
        temp_fv0_2 = M2C_FIELD(fx, f32 *, 0x1C);
        smoothed = temp_fv0_2 + ((1.0f - temp_fv0_2) * 0.025f);
    } else {
        temp_fv0_3 = M2C_FIELD(fx, f32 *, 0x1C);
        smoothed = temp_fv0_3 - ((temp_fv0_3 - 0.7f) * 0.05f);
    }
    M2C_FIELD(fx, f32 *, 0x1C) = smoothed;
    if (sLocalVehicle != vehicle) {
        M2C_FIELD(fx, f32 *, 0x10) = 0.0f;
        M2C_FIELD(fx, f32 *, 0x30) = 0.0f;
        return;
    }
    if (!(M2C_FIELD(fx, s32 *, 0) & 2)) {
        boostLevel = M2C_FIELD(fx, f32 *, 0x10);
        if (boostLevel > 0.0f) {
            temp_fv0_4 = boostLevel - (boostLevel * 0.03f);
            M2C_FIELD(fx, f32 *, 0x10) = temp_fv0_4;
            if (temp_fv0_4 < 0.00001f) {
                M2C_FIELD(fx, f32 *, 0x10) = 0.0f;
            }
        }
    } else {
        boostValue = M2C_FIELD(fx, f32 *, 0x10);
        if (boostValue < 1.0f) {
            temp_fv0_5 = boostValue + ((1.0f - boostValue) * 0.4f);
            M2C_FIELD(fx, f32 *, 0x10) = temp_fv0_5;
            if (temp_fv0_5 > 0.99999f) {
                M2C_FIELD(fx, f32 *, 0x10) = 1.0f;
            }
        }
    }
    if (M2C_FIELD(fx, s32 *, 0x2C) == 0) {
        dist = M2C_FIELD(link, f32 *, 4) - getCellSurfaceHeight(M2C_FIELD(vehicle, s32 *, 0), M2C_FIELD(link, s32 *, 0), M2C_FIELD(link, s32 *, 8));
        if ((dist - M2C_FIELD(fx, f32 *, 0x34)) < 50.0f) {
            hitFade = M2C_FIELD(fx, f32 *, 0x30);
            if (!(hitFade > 0.0f)) {
                goto block_35;
            }
            temp_fv0_6 = hitFade - (hitFade * 0.1f);
            M2C_FIELD(fx, f32 *, 0x30) = temp_fv0_6;
            if (temp_fv0_6 < 0.00001f) {
                M2C_FIELD(fx, f32 *, 0x30) = 0.0f;
            }
            goto block_35;
        }
        M2C_FIELD(fx, s32 *, 0x2C) = 1;
block_35:
        M2C_FIELD(fx, f32 *, 0x34) = dist;
        return;
    }
    if (M2C_FIELD(vehicle, s32 *, 0x80) & 0x10) {
        goto repair_exit;
    }
    blendLevel = M2C_FIELD(fx, f32 *, 0x30);
    if (blendLevel < 1.0f) {
        temp_fv0_7 = blendLevel + ((1.0f - blendLevel) * 0.1f);
        M2C_FIELD(fx, f32 *, 0x30) = temp_fv0_7;
        if (temp_fv0_7 > 0.99999f) {
            M2C_FIELD(fx, f32 *, 0x30) = 1.0f;
        }
    }
    return;
repair_exit:
    M2C_FIELD(fx, s32 *, 0x2C) = 0;
        return;
}

