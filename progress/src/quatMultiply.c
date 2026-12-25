typedef struct { float x; float y; float z; } Vec3f;
typedef struct { f32 x; f32 y; f32 z; f32 w; } Vec4;
Vec3f *vec3Cross(Vec3f *out, Vec3f *a, Vec3f *b);
Vec4 *quatMultiply(Vec4 *out, Vec4 *a, Vec4 *b) {
    f32 w1 = a->w;
    f32 w2 = b->w;

    out->w = (w1 * w2) - ((a->x * b->x) + (a->y * b->y) + (a->z * b->z));
    vec3Cross((Vec3f *) out, (Vec3f *) a, (Vec3f *) b);
    {
        f32 field;
        f32 field2;
        f32 tx = (w1 * b->x) + (w2 * a->x);
        f32 ty = (w1 * b->y) + (w2 * a->y);
        f32 tz = (w1 * b->z) + (w2 * a->z);
        field2 = out->x;
        field2 += tx;
        out->x = field2;
        field = out->y;
        field += ty;
        out->y = field;
        out->z += tz;
    }
    return out;
}
