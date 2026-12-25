typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x88]; f32 x; f32 y; f32 z; } Dir;
typedef struct { u8 pad0[0x14]; Dir *dir; u8 pad18[4]; Vec3 *origin; } Ray;

void *findCellAtPoint(s32, f32, f32);
f32 getCellSurfaceHeight(void *, f32, f32);

void func_801FDE58(f32 *t, f32 step, Ray *ray, f32 accel, f32 speed, s32 *cell) {
    f32 pos[2];
    f32 height;

    if (step >= 0.0f) {
        do {
            *t += step;
            pos[0] = ray->origin->x + ray->dir->x * *t;
            pos[1] = ray->origin->z + ray->dir->z * *t;
            *cell = (s32) findCellAtPoint(*cell, pos[0], pos[1]);
        } while (*cell != 0 && (height = getCellSurfaceHeight((void *) *cell, pos[0], pos[1])) < ray->origin->y + speed * *t + accel * 0.5f * *t * *t);
    } else {
        do {
            *t += step;
            pos[0] = ray->origin->x + ray->dir->x * *t;
            pos[1] = ray->origin->z + ray->dir->z * *t;
            *cell = (s32) findCellAtPoint(*cell, pos[0], pos[1]);
        } while (*cell != 0 && (height = getCellSurfaceHeight((void *) *cell, pos[0], pos[1])) > ray->origin->y + speed * *t + accel * 0.5f * *t * *t && *t > 0.0f);
    }
    *t -= step;
}
