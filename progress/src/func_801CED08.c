typedef struct {
    char pad0[0x2B];
    s8 active;
    f32 glow;
    char pad30[8];
    s32 phase;
} Light;

typedef struct {
    s32 flags;
    char pad4[0x4C];
    u8 *transform;
    char pad54[4];
    s16 player;
    u16 state;
    Light *light;
    char pad60[0x120];
    u8 *effects;
} Vehicle;

typedef struct {
    char pad0[0x10];
    Vehicle *vehicle;
} Task;

s32 stepRandomSeed(void);
void func_801CF2D4(Light *, Vehicle *);
void func_801CF5C0(Light *, Vehicle *);
void cacheObjectPositionD(void *);
void noOpEffectSpawnHook(f32 *, f32 *, f32 *, void *, f32, s32);
s32 localToWorldPoint(s32, s32, s32);
void *initS32Pair(f32 *, f32, f32);
void *rotateVec2ByAngle(void *, s32);
void *setVec3(f32 *, f32, f32, f32);
f32 randomFloat01(void);

void func_801CED08(Task *arg0) {
    Vehicle *vehicle = arg0->vehicle;
    Light *light = vehicle->light;
    f32 dir[2];
    f32 offset[3];
    f32 pos[3];
    f32 colour[3];
    f32 velocity[3];
    f32 r;
    s32 oldPhase;

    if (vehicle->state >= 2 && vehicle->player >= 0) {
        if (vehicle->player < 2) {
        func_801CF2D4(light, vehicle);
        oldPhase = light->phase;
        func_801CF5C0(light, vehicle);
        if (vehicle->state == 3 && !(vehicle->flags & 4) && light->active != 0) {
            cacheObjectPositionD(vehicle);
            if (vehicle->player == 0 && light->phase != oldPhase) {
                switch ((u32) light->phase) {
                case 0:
                    setVec3(offset, 0.0f, 3.75f, -5.247f);
                    break;
                case 1:
                    setVec3(offset, 0.0f, 3.65f, -6.477f);
                    break;
                case 2:
                    setVec3(offset, 0.0f, 3.5f, -7.721f);
                    break;
                }
                initS32Pair(dir, 1.0f, 0.0f);
                rotateVec2ByAngle(dir, ((stepRandomSeed() << 10) & 0x7FFF) + 0x4000);
                r = randomFloat01();
                setVec3(velocity, dir[0], r * 1.5f + 1.5f, dir[1]);
                setVec3(colour, r - 0.5f, 0.5f, 0.5f - r);
                localToWorldPoint((s32) pos, (s32) offset, (s32) (vehicle->transform + 0x24));
                noOpEffectSpawnHook(pos, velocity, colour, vehicle->effects + 0x88, light->glow * r * 0.25f + 0.75f, 5);
            }
        }
    }
    }
}
