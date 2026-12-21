f32 safeSqrt(f32);

f32 vec2Dist(void *arg0, void *arg1) {
    f32 dx;
    f32 dy;
    f32 d2;

    dx = *(f32 *)((u8 *)arg0 + 0) - *(f32 *)((u8 *)arg1 + 0);
    dy = *(f32 *)((u8 *)arg0 + 4) - *(f32 *)((u8 *)arg1 + 4);
    d2 = dx * dx + dy * dy;
    if (d2 > 0.000001f) {
        return safeSqrt(d2);
    }
    return 0.0f;
}
