f32 func_80248170(f32);
f32 sqrtf(f32);

f32 func_80217CD0(void *arg0) {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 dx;
    f32 dy;
    f32 sum;
    f32 r;
    s8 *t;

    t = *(s8 **)((s8 *)arg0 + 0x9C);
    x0 = (*(f32 *)(t + 0x60) + *(f32 *)(t + 0x78)) / 2.0f;
    y0 = (*(f32 *)(t + 0x64) + *(f32 *)(t + 0x7C)) / 2.0f;
    x1 = (*(f32 *)(t + 0x68) + *(f32 *)(t + 0x70)) / 2.0f;
    y1 = (*(f32 *)(t + 0x6C) + *(f32 *)(t + 0x74)) / 2.0f;
    dx = x1 - x0;
    dy = y1 - y0;
    sum = (dx * dx) + (dy * dy);
    r = sqrtf(sum);
    if (r != r) {
        r = func_80248170(sum);
    }
    return r;
}
