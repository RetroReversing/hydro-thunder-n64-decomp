typedef struct { f32 x; f32 y; f32 z; } Vec3f;

/* Subtracts other from v component by component, stores the result in v and returns v. */ Vec3f *subtractVec3fInPlace(Vec3f *v, Vec3f *other) {
    f32 x = v->x - other->x;
    f32 y = v->y - other->y;
    f32 z = v->z - other->z;
    v->x = x;
    v->y = y;
    v->z = z;
    return v;
}
