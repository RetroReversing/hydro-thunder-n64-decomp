f32 safeSqrt(f32);

f32 vec2Dist(const Vec2f *a, const Vec2f *b) {
    f32 dx;
    f32 dy;
    f32 d2;

    dx = a->x - b->x; dy = a->y - b->y; d2 = (dx * dx) + (dy * dy);
    if (d2 > 0.000001f) {
        return safeSqrt(d2);
    }
    return 0.0f;
}
