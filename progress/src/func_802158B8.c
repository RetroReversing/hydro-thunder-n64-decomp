typedef struct { f32 x; f32 y; f32 z; } Vec3f;
void *setVec3(void *dst, f32 x, f32 y, f32 z);
void *vec3Normalize(void *out, void *in);
f32 getSurfaceHeightAt(s32 cell, f32 x, f32 z);
void *findCellAtPoint(s32 hintNode, f32 x, f32 z);
extern Vec3f D_80260D98;

void func_802158B8(void *out, s32 cell, f32 x, f32 z) {
    f32 h0;
    f32 h1;
    f32 h2;
    f32 d1;
    f32 d2;

    if (cell == 0) {
        cell = (s32) findCellAtPoint(0, x, z);
        if (cell == 0) {
            setVec3(out, 0.0f, 1.0f, 0.0f);
            return;
        }
    }
    h0 = getSurfaceHeightAt(cell, x, z + 0.5f);
    h1 = getSurfaceHeightAt(cell, x + 0.4330127f, z - 0.25f);
    h2 = getSurfaceHeightAt(cell, x - 0.4330127f, z - 0.25f);
    d1 = h1 - h0;
    d2 = h2 - h0;
    D_80260D98.x = (d2 - d1) * 0.75f;
    D_80260D98.z = (d2 + d1) * 0.4330127f;
    vec3Normalize(out, &D_80260D98);
}
