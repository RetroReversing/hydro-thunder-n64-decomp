f32 sqrtf(f32);
typedef struct { f32 x, y, z; } V3;

f32 func_80217CD0(void *arg0) {
    V3 a;
    V3 b;
    V3 d;
    s8 *t;

    t = *(s8 **)((s8 *)arg0 + 0x9C);
    a.x = (*(f32 *)(t + 0x60) + *(f32 *)(t + 0x78)) / 2.0f;
    a.z = (*(f32 *)(t + 0x64) + *(f32 *)(t + 0x7C)) / 2.0f;
    b.x = (*(f32 *)(t + 0x68) + *(f32 *)(t + 0x70)) / 2.0f;
    b.z = (*(f32 *)(t + 0x6C) + *(f32 *)(t + 0x74)) / 2.0f;
    d.x = b.x - a.x;
    d.z = b.z - a.z;
    return sqrtf((d.x * d.x) + (d.z * d.z));
}
