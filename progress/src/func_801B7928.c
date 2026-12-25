typedef struct { f32 x, y; } V2;
typedef const struct { u8 pad[0x44]; f32 max; f32 min; f32 accel; } Info;
typedef struct { V2 dir; u32 index; V2 points[8]; f32 speed; s32 angle; Info *info; } Data;
typedef struct { u8 pad0[0x10]; Data *data; u8 pad14[0x10]; f32 x; f32 pad28; f32 z; } Obj;

void *vec2Normalize(void *);
s32 func_802217C0(void *, s32);
s32 atan2Angle16(f32, f32);

void func_801B7928(Obj *obj) {
    Data *d = obj->data;
    V2 delta;
    f32 len;

    obj->x += d->dir.x * d->speed;
    obj->z += d->dir.y * d->speed;
    d->angle = atan2Angle16(d->dir.x, d->dir.y);
    delta.x = d->points[d->index].x - obj->x;
    len = delta.x * delta.x;
    delta.y = d->points[d->index].y - obj->z;
    len += delta.y * delta.y;
    if (len <= 2.0f) {
        if (++d->index >= 8) {
            d->index = 0;
        }
        d->speed += d->info->accel;
        if (d->info->max <= d->speed) {
            d->speed = d->info->max;
        }
        delta.x = d->points[d->index].x - obj->x;
        delta.y = d->points[d->index].y - obj->z;
        vec2Normalize(&delta);
        len = delta.x * d->dir.x + delta.y * d->dir.y;
        if (len <= -0.9f) {
            d->dir.x = -delta.y;
            d->dir.y = delta.x;
        } else {
            d->dir.x += delta.x * 0.706f;
            d->dir.y += delta.y * 0.706f;
            vec2Normalize(&d->dir);
        }
    } else {
        d->speed *= 0.9824f;
        if (d->speed <= d->info->min) {
            d->speed = d->info->min;
        }
        vec2Normalize(&delta);
        len = delta.x * d->dir.x + delta.y * d->dir.y;
        if (len <= -0.9f) {
            d->dir.x = -delta.y;
            d->dir.y = delta.x;
            if (++d->index >= 8) {
                d->index = 0;
            }
        d->speed += d->info->accel;
        if (d->info->max <= d->speed) {
            d->speed = d->info->max;
        }
        } else {
            d->dir.x += delta.x * 0.706f;
            d->dir.y += delta.y * 0.706f;
            vec2Normalize(&d->dir);
        }
    }
    func_802217C0(obj, 0);
}
