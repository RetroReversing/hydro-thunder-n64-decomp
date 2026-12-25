typedef struct { f32 x, y, z; } Vec3;
f32 sqrtf(f32);

f32 func_801F51D0(Vec3 *v, s32 count) {
    f32 max = 0.0f;
    f32 len;
    s32 i;

    for (i = 0; i < count; i++) {
        len = sqrtf(v[i].x * v[i].x + v[i].y * v[i].y + v[i].z * v[i].z);
        if ((i == 0) | (max < len)) {
            max = len;
        }
    }
    return max;
}
