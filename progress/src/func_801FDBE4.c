typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x88]; f32 x; f32 y; f32 z; } Dir;
typedef struct { u8 pad0[0x7C]; s32 cell; } Surface;
typedef struct { u8 pad0[0x3C]; f32 gravity; } Physics;
typedef struct { u8 pad0[0xA4]; Physics *physics; } Body;
typedef struct { u8 pad0[0x10]; Body *body; Dir *dir; Surface *surface; Vec3 *origin; } Ray;

f32 safeSqrt(f32);
void *findCellAtPoint(s32, f32, f32);
f32 getCellSurfaceHeight(void *, f32, f32);
void func_801FDE58(f32 *t, f32 step, Ray *ray, f32 accel, f32 speed, s32 *cell);

f32 func_801FDBE4(Ray *ray) {
    f32 pos[2];
    f32 t;
    s32 cell;
    f32 ground;
    f32 height;
    f32 gravity;
    f32 speed;
    f32 accel;
    f32 newGround;

    cell = ray->surface->cell;
    if (cell == 0) {
        return 0.5f;
    }
    ground = getCellSurfaceHeight((void *) cell, ray->origin->x, ray->origin->z);
    height = ray->origin->y - ground;
    if (height < 0.0f) {
        height = 0.0f;
    }
    speed = ray->dir->y;
    gravity = ray->body->physics->gravity;
    accel = -gravity;
    t = (speed + safeSqrt(speed * speed - 2.0f * accel * height)) / gravity;
    pos[0] = ray->origin->x + ray->dir->x * t;
    pos[1] = ray->origin->z + ray->dir->z * t;
    cell = ray->surface->cell;
    cell = (s32) findCellAtPoint(cell, pos[0], pos[1]);
    if (cell != 0) {
        newGround = getCellSurfaceHeight((void *) cell, pos[0], pos[1]);
        if (newGround != ground) {
            if (newGround < ground) {
                func_801FDE58(&t, 3.0f, ray, accel, speed, &cell);
                func_801FDE58(&t, 0.8f, ray, accel, speed, &cell);
                func_801FDE58(&t, 0.1f, ray, accel, speed, &cell);
            } else {
                func_801FDE58(&t, -3.0f, ray, accel, speed, &cell);
                func_801FDE58(&t, -0.8f, ray, accel, speed, &cell);
                func_801FDE58(&t, -0.1f, ray, accel, speed, &cell);
            }
            if (t < 0.25f) {
                t = 0.25f;
            }
        }
    }
    return t;
}
