typedef struct { u8 pad0[0x84]; f32 pos[2]; } Body84;
typedef struct { u8 pad0[0x14]; s8 active; u8 blink; u16 state; u16 timer; f32 turn; f32 drift; u8 pad24[4]; u8 *target; } Brain;
typedef struct { u8 pad0[8]; f32 *forward; u8 pad1[0x44]; u8 *body; } Racer;
typedef struct { s32 flags; u8 pad[0x4C]; u8 *body; } Slot;

void enterRecoveryState(void *, void *);
s32 isPointInObjRadius(void *, f32, void *);
void initJitterState(void *);
void *initS32Pair(f32 *, f32, f32);
s32 isDeltaWithinLimit(f32, f32, f32);
f32 randomJitter(void);
void *vec2Normalize(void *);
void *vec2Perp(void *, void *);
void *vec2Sub(f32 *, f32 *, f32 *);
void *zeroVec2(void *);
extern Slot *activeEffectSlots[];
extern u32 gActiveEffectSlotCount;
extern s32 gSineIndex;
extern s32 *sGameModePtr;

/* Steers an AI racer toward a nearby effect slot target: scans slots, turns toward or away from the target by heading alignment, and tracks blink state. */ void updateRacerAi(Brain *brain, Racer *racer) {
    f32 heading[2];
    f32 toTarget[2];
    f32 perp[2];
    f32 alignment;
    f32 steer;
    u32 slotIdx;

    zeroVec2(heading);
    zeroVec2(toTarget);
    zeroVec2(perp);
    if (brain->timer != 0) {
        brain->timer--;
    }
    switch (brain->state) {
    case 1:
        if (*sGameModePtr == 5) {
            initS32Pair(heading, -racer->forward[0], -racer->forward[2]);
            vec2Normalize(heading);
            for (slotIdx = 0; slotIdx < gActiveEffectSlotCount; slotIdx++) {
                Slot **slotPtr = &activeEffectSlots[slotIdx];
                if (!((*slotPtr)->flags & 2) && isPointInObjRadius((*slotPtr)->body + 0x84, 175.0f, racer->body + 0x68) != 0) {
                    vec2Sub(toTarget, (f32 *) ((*slotPtr)->body + 0x84), (f32 *) (racer->body + 0x84));
                    vec2Normalize(toTarget);
                    alignment = heading[0] * toTarget[0] + heading[1] * toTarget[1];
                    if (alignment > 0.34202015f) {
                        brain->target = activeEffectSlots[slotIdx]->body + 0x68;
                        break;
                    }
                }
            }
        } else {
            brain->target = NULL;
        }
        if (brain->target != NULL) {
            steer = (alignment - 0.34202015f) * 1.5198034f;
                steer *= 12740.0f;
            vec2Perp(perp, heading);
            alignment = perp[0] * toTarget[0] + perp[1] * toTarget[1];
            if (alignment < 0.0f) {
                steer = -steer;
            }
            brain->turn = steer * 0.15f + brain->turn * 0.85f;
            brain->state = 2;
        } else {
            brain->turn = brain->drift * 0.05f + brain->turn * 0.95f;
            if (isDeltaWithinLimit(brain->turn, brain->drift, 182.0f) != 0) {
                brain->drift = randomJitter();
            }
        }
        break;
    case 2:
        if (brain->target != NULL) {
            if (isPointInObjRadius(brain->target + 0x1C, 175.0f, racer->body + 0x68) == 0) {
                brain->target = NULL;
            } else {
                initS32Pair(heading, -racer->forward[0], -racer->forward[2]);
                vec2Normalize(heading);
                vec2Sub(toTarget, (f32 *) (brain->target + 0x1C), (f32 *) (racer->body + 0x84));
                vec2Normalize(toTarget);
                alignment = heading[0] * toTarget[0] + heading[1] * toTarget[1];
                if (alignment <= 0.34202015f) {
                    brain->target = NULL;
                }
            }
            if (brain->target != NULL) {
                steer = (alignment - 0.34202015f) * 1.5198034f;
                steer *= 12740.0f;
                vec2Perp(perp, heading);
                alignment = perp[0] * toTarget[0] + perp[1] * toTarget[1];
                if (alignment < 0.0f) {
                    steer = -steer;
                }
                brain->turn = steer * 0.15f + brain->turn * 0.85f;
                if (brain->timer == 0 && isDeltaWithinLimit(brain->turn, steer, 364.0f) != 0) {
                    enterRecoveryState(brain, racer);
                }
            } else {
                initJitterState(brain);
            }
        }
        break;
    case 3:
        if (brain->timer != 0) {
            break;
        }
    case 0:
        initJitterState(brain);
        break;
    }
    if (brain->active != 0) {
        brain->blink = (u32) (gSineIndex & 3) < 2;
    } else {
        brain->blink = 0;
    }
}
