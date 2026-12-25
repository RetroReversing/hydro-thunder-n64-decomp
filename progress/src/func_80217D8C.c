typedef struct { f32 x, y, z; } Vec3L;
int func_80248170();
f32 sqrtf(f32);

f32 func_80217D8C(Vec3L *a, Vec3L *b) {
    Vec3L d;

    d.x = b->x - a->x;
    d.z = b->z - a->z;
    return sqrtf(d.x * d.x + d.z * d.z);
}
