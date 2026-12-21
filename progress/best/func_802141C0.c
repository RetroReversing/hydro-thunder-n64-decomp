typedef struct Vec2 {
    f32 x;
    f32 y;
} Vec2;

f32 safeSqrt(f32);

void func_802141C0(s32 n, Vec2 *pts, f32 *out, Vec2 *center) {
    s32 i;
    s32 j;
    f32 maxd;
    f32 dx;
    f32 dy;
    f32 d;
    Vec2 *a;
    Vec2 *b;
    Vec2 *pi;

    maxd = -1.0f;
    for (i = 1; i < n; i++) {
        pi = &pts[i];
        for (j = 0; j < i; j++) {
            dx = pts[j].x - pi->x;
            dy = pts[j].y - pi->y;
            d = dx * dx + dy * dy;
            if (maxd < d) {
                maxd = d;
                a = &pts[j];
                b = pi;
            }
        }
    }
    center->x = (a->x + b->x) * 0.5f;
    center->y = (a->y + b->y) * 0.5f;
    maxd = maxd * 0.25f;
    for (i = 0; i < n; i++) {
        dx = pts[i].x - center->x;
        dy = pts[i].y - center->y;
        d = dx * dx + dy * dy;
        if (maxd < d) {
            maxd = d;
        }
    }
    *out = safeSqrt(maxd);
}
