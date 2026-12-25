f32 safeSqrt(f32);

Vec2f *func_80213C80(Vec2f *out, const Vec2f *in, f32 defX, f32 defY) {
    f32 x;
    f32 y;
    f32 lenSq;
    f32 invLen;

    x = in->x; y = in->y; lenSq = x * x + y * y;
    if (lenSq > 0.000001f) {
        invLen = 1.0f / safeSqrt(lenSq);
        out->x = x * invLen;
        out->y = y * invLen;
        if (out->x != 0.0f || out->y != 0.0f) {
            goto done;
        }
    }
    out->x = defX;
    out->y = defY;
done:
    return out;
}
