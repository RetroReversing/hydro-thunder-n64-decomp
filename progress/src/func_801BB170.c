typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { char pad[0x24]; f32 x; f32 y; f32 z; } Car_;
typedef struct { Car_ *car; char pad[0x150]; char toast[0x1DC]; } Meter_;
typedef struct {
    f32 vel;
    f32 top;
    f32 bottom;
    f32 y;
    s8 bounced;
    u8 state;
    u8 timer;
    u8 delay;
    s32 sound;
} Piston;
typedef struct { s32 flags; char pad4[0xC]; Piston *data; char pad14[0x10]; f32 pos[3]; } Actor_;

s32 spawnSoundEffect(f32 *, s32, f32, f32, f32, s32);
void releaseSoundNode(s32);
void latchVec2Once(void *, f32 *);
void initS32Pair(f32 *, f32, f32);
void func_802217C0(void *, s32);
f32 randomFloat01(void);
extern s32 activeMeterSlot;
extern Meter_ D_802C4CD0[];

void func_801BB170(Actor_ *actor) {
    Piston *p = actor->data;
    s32 moved = 0;
    f32 vec[2];
    f32 diff[2];

    switch (p->state) {
    case 0:
        if (++p->timer >= p->delay) {
            moved = 1;
            p->timer = 0;
            p->state = 1;
            p->vel = -1.28f;
            p->y = p->top - p->vel;
            actor->pos[1] = p->y;
            actor->flags &= ~2;
            p->bounced = 0;
            p->sound = spawnSoundEffect(actor->pos, 0x1E1, 1.0f, 600.0f, 0.25f, 5);
        }
        break;
    case 1:
        p->vel = (p->vel + -1.28f) * 0.99f;
        p->y += p->vel;
        if (p->y <= p->bottom) {
            p->y = p->bottom;
            if (p->vel < -1.0f) {
                if (!p->bounced) {
                    diff[0] = D_802C4CD0[activeMeterSlot].car->x - actor->pos[0];
                    diff[1] = D_802C4CD0[activeMeterSlot].car->z - actor->pos[2];
                    if (diff[0] * diff[0] + diff[1] * diff[1] < 562500.0f) {
                        initS32Pair(vec, (randomFloat01() - 0.5f) * 4.0f, 25.0f);
                        latchVec2Once(D_802C4CD0[activeMeterSlot].toast, vec);
                    }
                    releaseSoundNode(p->sound);
                    p->sound = 0;
                    spawnSoundEffect(actor->pos, 0x1E2, 1.0f, 1000.0f, 0.7f, 7);
                }
                p->bounced = 1;
                p->vel *= -0.4f;
            } else {
                p->vel = 0.0f;
                p->state = 2;
                p->timer = 0;
            }
        }
        moved = 1;
        actor->pos[1] = p->y;
        break;
    case 2:
        if (++p->timer > 40) {
            p->state = 3;
            p->timer = 0;
            p->sound = spawnSoundEffect(actor->pos, 0x1E1, 1.0f, 600.0f, 0.25f, 5);
        }
        break;
    case 3:
        p->y += 2.1666667f;
        if (p->top <= p->y) {
            p->y = p->top;
            p->timer = 0;
            p->state = 0;
            actor->flags |= 3;
            releaseSoundNode(p->sound);
            p->sound = 0;
        }
        moved = 1;
        actor->pos[1] = p->y;
        break;
    }
    if (moved) {
        func_802217C0(actor, 0);
    }
}
