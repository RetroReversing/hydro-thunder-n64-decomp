typedef struct { float x; float y; float z; } Vec3f;
void *setVec3(void *, f32, f32, f32);
void *normalizeVec3OrAxisX(void *);
f32 sampleSegmentBlend(s32, void *, f32, f32);
void *findCellAtPoint(s32, f32, f32);
Vec3f *vec3Cross(Vec3f *, Vec3f *, Vec3f *);
void func_802158B8(void *, s32, f32, f32);

f32 func_80215B30(Vec3f *out, void *cell, f32 x, f32 z) {
    f32 slope[2];
    Vec3f a;
    Vec3f b;
    f32 height;

    if (cell == NULL) {
        cell = findCellAtPoint(0, x, z);
        if (cell == NULL) {
            if (out != NULL) {
                setVec3(out, 0.0f, 0.0f, 1.0f);
            }
            return 0.0f;
        }
    }
    if (out == NULL) {
        return sampleSegmentBlend(0, cell, x, z);
    }
    height = sampleSegmentBlend((s32) slope, cell, x, z);
    b.x = -slope[1];
    b.y = 0.0f;
    b.z = slope[0];
    func_802158B8(&a, (s32) cell, x, z);
    vec3Cross(out, &a, &b);
    normalizeVec3OrAxisX(out);
    return height;
}
