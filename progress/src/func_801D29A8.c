typedef struct { u8 pad0[0x1C]; Vec2f pos; } Body;
typedef struct { u8 pad0; u8 count; } Anim;
typedef struct { s32 x; s32 pad4; s32 z; } Facing;
typedef struct {
    u8 pad0[0x38];
    s32 angle;
    u16 *period3C;
    u8 pad40[0x10];
    f32 turnSpeed;
    u16 t54;
    u16 t56;
    Body *body;
    Body *target;
    u16 *period60;
    u8 pad64[0x10];
    Anim *anim;
    u8 pad78[0x24];
    u8 frame;
    u8 state;
    u8 timer;
    u8 delay;
} Turret;
typedef struct {
    u8 pad0[8];
    Facing *facing;
    u8 padC[0x2C];
    f32 aim;
    f32 speed;
    u8 pad40[0x18];
    s16 mode;
    u16 kind;
    Turret *turret;
} Owner;
typedef struct { u8 pad0[0x10]; Owner *owner; } Entity;
typedef struct { s32 flags; u8 pad4[0x4C]; u8 *object; } Slot;

s32 startSoundEffect(u32, u32, u32, u32, u32);
s32 stopSoundEffect(s32);
s32 func_801C02DC(s32);
void func_801D33E4(void *, void *);
void func_801D35EC(void *, void *);
s32 isPointInObjRadius(void *, f32, void *);
void *initS32Pair(s32 *, s32, s32);
void *vec2Sub(f32 *, f32 *, f32 *);
void *vec2Perp(Vec2f *, Vec2f *);
void *vec2Normalize(void *);
s32 lerpAngle16(u16, s32, f32);
s32 randomIntRange(s32, s32);
extern u32 gActiveEffectSlotCount;
extern s32 gSineIndex;
extern Slot *activeEffectSlots[];
extern u32 hudState;

void func_801D29A8(Entity *entity) {
    f32 fwd[2];
    f32 to[2];
    f32 side[2];
    Owner *owner = entity->owner;
    Turret *turret = owner->turret;
    f32 dot;
    f32 turn;
    u32 i;
    u8 last;

    if (owner->kind >= 2) {
        if (owner->mode != 1) { if (owner->mode < 2) { if (owner->mode == 0) {
            func_801D33E4(turret, owner);
            func_801D35EC(turret, owner);
            turret->frame = (u32) ((owner->aim + 1.0f) * 0.5f * 20.0f);
            last = turret->anim->count - 1;
            if (last < turret->frame) {
                turret->frame = last;
            }
            turret->angle = lerpAngle16(turret->angle, (u16) ((0xA - turret->frame) * 0x222), 0.5f) & 0xFFFF;
            if (turret->state == 0) {
                if (++turret->timer >= turret->delay) {
                    turret->timer = 0;
                    turret->state++;
                }
                if (hudState < 3 || owner->speed < 0.1f) {
                    turret->timer = 0;
                    turret->state++;
                }
            } else if (turret->state < 10) {
                turret->state++;
            } else if (turret->timer < 15) {
                turret->timer++;
            } else if (hudState >= 3 && owner->speed > 0.1f) {
                if (++turret->state >= 0x15) {
                    turret->state = 0;
                    turret->timer = 0;
                    turret->delay = randomIntRange(0x9B, 0xFF);
                }
            }
            if (++turret->t56 >= *turret->period60) {
                turret->t56 = 0;
            }
            if (hudState >= 4) {
                if (turret->target != NULL) {
                    if (!isPointInObjRadius(&turret->target->pos, 175.0f, turret->body) ||
                        (initS32Pair((s32 *) fwd, owner->facing->x, owner->facing->z), vec2Normalize(fwd),
                         vec2Sub(to, (f32 *) &turret->target->pos, (f32 *) &turret->body->pos), vec2Normalize(to),
                         dot = fwd[0] * to[0] + fwd[1] * to[1], dot <= 0.34202015f)) {
                        turret->target = NULL;
                    }
                    if (turret->target != NULL) {
                        turn = (dot - 0.34202015f) * 1.5198034f;
                        turn *= 12740.0f;
                        vec2Perp((Vec2f *) side, (Vec2f *) fwd);
                        dot = side[0] * to[0] + side[1] * to[1];
                        if (dot < 0.0f) {
                            turn = -turn;
                        }
                        turret->turnSpeed = turn * 0.15f + turret->turnSpeed * 0.85f;
                    } else {
                        stopSoundEffect(0x1F9);
                        turret->turnSpeed = turret->turnSpeed * 0.9f + 0.0f;
                    }
                } else if ((gSineIndex & 0x1F) == 0x1F) {
                    turret->target = NULL;
                    initS32Pair((s32 *) fwd, owner->facing->x, owner->facing->z);
                    vec2Normalize(fwd);
                    for (i = 0; i < gActiveEffectSlotCount; i++) {
                        if (!(activeEffectSlots[i]->flags & 2) &&
                            isPointInObjRadius(activeEffectSlots[i]->object + 0x84, 175.0f, turret->body)) {
                            vec2Sub(to, (f32 *) (activeEffectSlots[i]->object + 0x84), (f32 *) &turret->body->pos);
                            vec2Normalize(to);
                            dot = fwd[0] * to[0] + fwd[1] * to[1];
                            if (dot > 0.34202015f) {
                                if (owner->mode == 0 && !func_801C02DC(0x1F9)) {
                                    startSoundEffect(0x1F9, 0xFF, 0, 0x13, 0x66);
                                }
                                turret->target = (Body *) (activeEffectSlots[i]->object + 0x68);
                                break;
                            }
                        }
                    }
                    if (turret->target != NULL) {
                        turn = (dot - 0.34202015f) * 1.5198034f;
                        turn *= 12740.0f;
                        vec2Perp((Vec2f *) side, (Vec2f *) fwd);
                        dot = side[0] * to[0] + side[1] * to[1];
                        if (dot < 0.0f) {
                            turn = -turn;
                        }
                        turret->turnSpeed = turn * 0.15f + turret->turnSpeed * 0.85f;
                    } else {
                        turret->turnSpeed = turret->turnSpeed * 0.9f + 0.0f;
                    }
                } else {
                    turret->turnSpeed = turret->turnSpeed * 0.9f + 0.0f;
                }
                if (turret->target != NULL) {
                    if (++turret->t54 >= *turret->period3C) {
                        turret->t54 = 0;
                    }
                } else {
                    turret->t54 = 0;
                }
            }
        }}}
    }
}
