typedef struct { f32 x, y, z; } Vec3f;
extern Vec3f D_8027B4F0[];
extern f32 *matrixStackTop;

s32 func_801EA650(f32 *arg0) {
    f32 view[3];
    f32 delta[3];
    f32 *m;
    Vec3f *p;
    s32 i;

    if (arg0 == NULL) {
        return -1;
    }
    m = matrixStackTop;
    delta[0] = m[21] - arg0[0];
    delta[1] = m[22] - arg0[1];
    delta[2] = m[23] - arg0[2];
    for (i = 0; i < 3; i++) {
        view[i] = delta[0] * m[i * 3 + 12] + delta[1] * m[i * 3 + 13] + delta[2] * m[i * 3 + 14];
    }
    p = D_8027B4F0;
    for (i = 0; i < 2; p++, i++) {
        if (arg0[3] < view[0] * p->x + view[1] * p->y + view[2] * p->z) {
            return -1;
        }
    }
    return 0;
}
