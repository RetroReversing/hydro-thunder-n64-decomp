#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void func_801D461C(void *, void *);
extern void updateEffectLevel(void *, void *);
extern void func_801D4970(void *, void *);
extern void cacheObjectPositionAlt5(void *);
extern f32 randomFloat01(void);
extern f32 getSineIndexSample(void);

/* Updates a spawn entry's state machine: in state 0 it randomizes the spawn values from the owner's speed, then runs the three update helpers and may call the finish helper. */ void updateSpawnState(void *entry) {
    u8 *owner;
    u8 *sub;
    f32 spread;
    f32 speed;
    s16 state;

    owner = *(u8 **)((u8 *)entry + 0x10);
    sub = *(u8 **)(owner + 0x5C);
    if (*(u16 *)(owner + 0x5A) < 2) {
        return;
    }
    state = *(s16 *)(owner + 0x58);
    if (state == 1) {
        goto block;
    }
    if (state >= 2) {
        return;
    }
    if (state != 0) {
        return;
    }
    speed = *(f32 *)(owner + 0x3C);
    if (0.0f <= speed) {
        spread = speed + 0.25f;
    } else {
        spread = -speed + 0.25f;
    }
    spread = spread * getSineIndexSample();
    *(f32 *)(sub + 0x28) = randomFloat01() * 0.05f * spread;
    *(s32 *)(sub + 0x24) = (s32)(randomFloat01() * 100.0f * spread);
block:
    func_801D461C(sub, owner);
    func_801D4970(sub, owner);
    updateEffectLevel(sub, owner);
    if (*(u16 *)(owner + 0x5A) == 3 && !(*(s32 *)owner & 4) && (*(s32 *)(sub + 0x34) & ~0xFF)) {
        cacheObjectPositionAlt5(owner);
    }
}

