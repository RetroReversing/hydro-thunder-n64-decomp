f32 safeSqrt(f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

void *vec3Normalize(void *out, void *in) {
    Vec3f *d = (Vec3f *)out;
    const Vec3f *s = (const Vec3f *)in;
    f32 x;
    f32 y;
    f32 z;
    f32 lenSq;
    f32 invLen;
    f32 zero;
    f32 one;

    x = s->x; y = s->y; z = s->z; lenSq = x * x + y * y + z * z;
    if (lenSq > 0.000001f) {
        invLen = 1.0f / safeSqrt(lenSq);
        d->x = x * invLen;
        d->y = y * invLen;
        d->z = z * invLen;
    } else {
        one = 1.0f;
        zero = 0.0f;
        d->z = zero;
        d->y = zero;
        d->x = one;
    }
    return out;
}
