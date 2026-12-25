typedef struct { float x; float y; float z; } Vec3f;
Vec3f *vec3Cross(Vec3f *out, Vec3f *a, Vec3f *b) {
    float ax = a->x, ay = a->y, az = a->z; float bx = b->x, by = b->y, bz = b->z; out->x = ay * bz - az * by; out->y = az * bx - ax * bz;
    out->z = ax * by - ay * bx;
    return out;
}
