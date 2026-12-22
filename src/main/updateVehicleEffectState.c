#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void cacheObjectPositionAlt3(void *);

/* Per-vehicle effect state machine (spray/skid style): states 0-8 ramp an intensity blend up while the vehicle is in contact and decay it otherwise. */
typedef struct {
    u8 pad00[0x20];
    s8 active;
    u8 state;
    u8 counter;
    u8 level;
    s32 toggle;
    f32 blend;
} EffectState;

typedef struct {
    s32 flags;
    u8 pad04[0x20];
    f32 lateralSpeed;
    u8 pad28[0x44 - 0x28];
    s32 contactFlags;
    u8 pad48[0x5A - 0x48];
    u16 effectMode;
} EffectSource;

void updateVehicleEffectState(EffectState *effect, EffectSource *vehicle) {
    f32 blend;
    f32 decayedBlend;
    u8 nextCounter;
    u8 nextLevel;

    switch (effect->state) {
    case 0:
        effect->state = 1;
        effect->active = 0;
        effect->counter = 0;
        effect->blend = 0.0f;
        effect->level = 0;
        effect->toggle = 0;
        break;
    case 1:
        break;
    case 2:
        effect->active = 0;
        effect->counter = 0;
        effect->state = 4;
        effect->blend = 0.0f;
        break;
    case 3:
        if (effect->active != 0) {
            effect->state = 8;
            if ((u8) effect->counter >= 7) {
                effect->counter = 0;
            }
        } else {
            effect->state = 0;
        }
        break;
    case 4:
        if ((vehicle->contactFlags & 2) && (vehicle->lateralSpeed == 0.0f)) {
            effect->active = 1;
            effect->counter = 0;
            effect->state = 5;
            effect->blend = 0.25f;
        }
        break;
    case 5:
        if ((vehicle->contactFlags & 2) && (vehicle->lateralSpeed == 0.0f)) {
            nextCounter = effect->counter + 1;
            effect->counter = nextCounter;
            if ((u32) (nextCounter & 0xFF) >= 7U) {
                effect->state = 7;
                effect->toggle = 0;
                effect->blend = 0.75f;
            }
            blend = effect->blend * 1.25f;
            effect->blend = blend;
            if (blend >= 0.75f) {
                effect->blend = 0.75f;
            }
        } else {
            effect->counter = (u8) (effect->counter + 1);
            effect->blend = (f32) (effect->blend * 0.75f);
            if ((u8) effect->counter < 7U) {
                effect->state = 6;
            } else {
                effect->active = 0;
                effect->counter = 0U;
                effect->state = 4;
                effect->blend = 0.0f;
            }
        }
        break;
    case 6:
        effect->counter = (u8) (effect->counter + 1);
        effect->blend = (f32) (effect->blend * 0.75f);
        if ((vehicle->contactFlags & 2) && (vehicle->lateralSpeed == 0.0f)) {
            effect->state = 5;
            if (effect->blend < 0.25f) {
                effect->blend = 0.25f;
            }
        } else if ((u8) effect->counter >= 7U) {
            effect->active = 0;
            effect->counter = 0U;
            effect->state = 4;
            effect->blend = 0.0f;
        }
        break;
    case 7:
        if (effect->toggle == 0) {
            nextLevel = effect->level + 1;
            effect->level = nextLevel;
            if ((s8) nextLevel >= 3) {
                effect->level = 3;
                effect->toggle = 1;
            }
        } else {
            nextLevel = effect->level - 1;
            effect->level = nextLevel;
            if ((s8) nextLevel <= 0) {
                effect->level = 0;
                effect->toggle = 0;
            }
        }
        nextCounter = effect->counter + 1;
        effect->counter = nextCounter;
        if ((u32) (nextCounter & 0xFF) >= 0x11U) {
            effect->counter = 7;
        }
        if (!(vehicle->contactFlags & 2) || (vehicle->lateralSpeed != 0.0f)) {
            effect->counter = 0;
            effect->state = 6;
        }
        break;
    case 8:
        decayedBlend = effect->blend * 0.75f;
        effect->blend = decayedBlend;
        if (decayedBlend <= 0.0f) {
            effect->blend = 0.0f;
        }
        if (effect->counter < 6) {
            effect->counter = effect->counter + 1;
        } else {
            effect->active = 0;
            effect->state = 0;
        }
        break;
    }
    if (effect->active != 0 && (vehicle->effectMode == 3) && !(vehicle->flags & 4)) {
        cacheObjectPositionAlt3(vehicle);
    }
}

