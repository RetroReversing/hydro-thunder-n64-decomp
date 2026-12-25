typedef struct { f32 x, y, z; } PlaneVec;
typedef struct {
    u8 pad0[4];
    f32 normal[3];
    f32 d;
    f32 hitValue;
    u8 type;
    u8 pad19[3];
    f32 a[3];
    f32 b[3];
    f32 c[3];
} Plane;

extern s32 (*D_80257E30[])(f32 *, Plane *);
s32 func_801DB5E8(f32 *, f32, f32 *, f32 *);
s32 func_801DB794(f32 *, f32, f32 *, f32 *);
s32 func_801DB934(f32 *, f32, f32 *, f32 *);
extern f32 gPlaneHitValue;
extern void (*D_802B4374)(f32 *, f32 *, s8);

s32 func_801DB398(s8 arg0, f32 *pos, f32 radius, Plane *plane) {
    f32 hit[3];
    f32 point[3];
    f32 dist;

    dist = pos[0] * plane->normal[0] + pos[1] * plane->normal[1] + pos[2] * plane->normal[2] + plane->d;
    if (radius < dist) {
        return 0;
    }
    hit[0] = pos[0] - dist * plane->normal[0];
    hit[1] = pos[1] - dist * plane->normal[1];
    hit[2] = pos[2] - dist * plane->normal[2];
    gPlaneHitValue = plane->hitValue;
    if (plane->type == 0xFF) {
        return 0;
    }
    if (D_80257E30[plane->type](hit, plane)) {
        if (D_802B4374 == NULL || -radius <= dist) {
            return -1;
        }
        D_802B4374(point, pos, arg0);
        hit[0] = pos[0] - point[0];
        hit[1] = pos[1] - point[1];
        hit[2] = pos[2] - point[2];
        dist = hit[0] * plane->normal[0] + hit[1] * plane->normal[1] + hit[2] * plane->normal[2] + plane->d;
        if (-radius < dist) {
            return -1;
        }
        return 0;
    }
    if (dist < -radius) {
        return 0;
    }
    if (func_801DB5E8(pos, radius * radius, plane->c, plane->a)) {
        return 1;
    }
    if (func_801DB794(pos, radius * radius, plane->a, plane->b)) {
        return 2;
    }
    if (func_801DB934(pos, radius * radius, plane->b, plane->c)) {
        return 3;
    }
    return 0;
}
