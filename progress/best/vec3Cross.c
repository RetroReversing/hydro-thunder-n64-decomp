typedef struct { f32 x; f32 y; f32 z; } Vec3f;

Vec3f *vec3Cross(Vec3f *out, Vec3f *a, Vec3f *b) {
    f32 ax = a->x, ay = a->y, az = a->z;
    f32 bx = b->x, by = b->y, bz = b->z;

    out->x = ay * bz - az * by;
    out->y = az * bx - ax * bz;
    out->z = ax * by - ay * bx;
    return out;
}
