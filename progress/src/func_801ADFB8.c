typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0x24];
    Vec3 pos;
    u8 pad30[0x18];
    f32 dirX;
    f32 pad4C;
    f32 dirZ;
    u8 pad54[0x28];
    s32 cell;
} Actor;

void *setMatrixFromAngles(void *, s32, s32, s32);
f32 vec2LengthSafe(void *);
f32 sampleSurfaceHeight(void *, f32, f32);
void *findCellAtPoint(s32, f32, f32);
s32 atan2Angle16(f32, f32);

void func_801ADFB8(Actor *actor, f32 arg1, f32 arg2, Vec3 *vel) {
    f32 dir[2];
    f32 delta[2];
    f32 scale;
    f32 speed;
    f32 y;
    f32 ground;
    void *cell;
    Vec3 *pos;
    s32 angle;

    dir[0] = actor->dirX;
    dir[1] = actor->dirZ;
    pos = &actor->pos;
    angle = atan2Angle16(dir[0], dir[1]);
    delta[0] = vel->x;
    delta[1] = vel->z;
    if (arg2 > 0.0f) {
        scale = arg2 * 1.5f;
    } else {
        scale = 0.0f;
    }
    delta[0] += scale * dir[0];
    delta[1] += scale * dir[1];
    delta[0] *= 0.94f;
    delta[1] *= 0.94f;
    speed = vec2LengthSafe(delta);
    vel->x = delta[0];
    vel->z = delta[1];
    pos->x += delta[0];
    pos->z += delta[1];
    speed *= 20.454544f;
    cell = findCellAtPoint(actor->cell, pos->x, pos->z);
    y = pos->y;
    ground = sampleSurfaceHeight(cell, pos->x, pos->z) + speed * 0.02f;
    if (y < ground + 0.1f) {
        pos->y += (ground - y) * 0.25f;
        vel->y = 0.0f;
    } else if (ground - 0.1f < y) {
        vel->y -= 0.125f;
        pos->y += vel->y;
    }
    if (pos->y < ground - 10.0f) {
        pos->y = ground - 10.0f;
    }
    setMatrixFromAngles(&actor->pos, angle + (s32) (arg1 * 1000.0f), (s32) (speed * -14.0f), (s32) (arg1 * speed * -40.0f));
}
