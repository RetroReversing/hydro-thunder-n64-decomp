f64 pow(f64, f64);

s32 func_802097E8(s32 arg0, s32 arg1, s32 arg2) {
    f32 r;
    f32 g;
    f32 b;

    r = (f32) arg0 / 32.0;
    g = (f32) arg1 / 32.0;
    b = (f32) arg2 / 32.0;
    r = pow(r, 0.75);
    g = pow(g, 0.75);
    b = pow(b, 0.75);
    if (r > 1.0) {
        r = 1.0f;
    }
    if (g > 1.0) {
        g = 1.0f;
    }
    if (b > 1.0) {
        b = 1.0f;
    }
    arg0 = r * 32.0;
    arg1 = g * 32.0;
    arg2 = b * 32.0;
    return ((arg0 << 11) | (arg1 << 6) | (arg2 << 1)) & 0xFFFE;
}
