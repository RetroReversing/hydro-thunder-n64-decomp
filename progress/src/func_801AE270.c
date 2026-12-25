typedef struct {
    f32 target[2];
    s32 index;
    f32 route[3];
    f32 steer;
    s32 unk1C;
    void *params;
    void *timer;
    s32 active;
    void *activeTimer;
    u32 count;
    s32 enabled[5];
    void *timers[5];
} Driver;

typedef struct {
    u8 pad0[0x10];
    Driver *driver;
    u8 pad14[0x10];
    f32 x;
    f32 y;
    f32 z;
} Actor;

void func_801ADFB8(void *, f32, s32, void *);
f32 headingSineToTarget(void *, void *);
s32 effectTimerRunning(void *);
void loadRingPoint(void *, void *, s32, void *);
f32 vec2LengthSafe(f32 *);
void func_802217C0(void *, s32);
f32 stepTowardFloat(f32, f32, f32);

void func_801AE270(Actor *actor) {
    Driver *driver;
    f32 delta[2];
    u32 i;

    driver = actor->driver;
    delta[0] = actor->x - driver->target[0];
    delta[1] = actor->z - driver->target[1];
    if (vec2LengthSafe(delta) <= 200.0f) {
        loadRingPoint(driver, &driver->index, driver->index, driver->params);
    }
    driver->steer = stepTowardFloat(headingSineToTarget(actor, driver), driver->steer, 0.05f);
    func_801ADFB8(actor, driver->steer, driver->unk1C, driver->route);
    if (driver->timer != 0) {
        effectTimerRunning(driver->timer);
    }
    if (driver->active != 0) {
        if (driver->activeTimer != 0) {
            effectTimerRunning(driver->activeTimer);
        }
    }
    for (i = 0; i < driver->count; i++) {
        if (driver->enabled[i] != 0) {
            if (driver->timers[i] != 0) {
                effectTimerRunning(driver->timers[i]);
            }
        }
    }
    func_802217C0(actor, 0);
}
