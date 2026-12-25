typedef struct { f32 x; f32 y; f32 z; } V3;
f32 safeSqrt(f32);

f32 func_80214450(const V3 *a, const V3 *b) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d2;

    dx = a->x - b->x; dy = a->y - b->y; dz = a->z - b->z; d2 = (dx * dx) + (dy * dy) + (dz * dz);
    if (d2 > 0.000001f) {
        return safeSqrt(d2);
    }
    return 0.0001f;
}
