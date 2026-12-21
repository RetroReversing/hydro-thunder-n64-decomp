extern f32 sIdentity3x4[];

void *loadIdentityMatrix(void *arg0) {
    s32 i;
    f32 *dst = (f32 *)arg0;
    f32 *p1 = sIdentity3x4;
    f32 *p2 = sIdentity3x4 + 3;
    f32 *p3 = sIdentity3x4 + 6;
    f32 v;

    for (i = 0; i < 3; i++) {
        v = *p1++;
        dst[12] = v;
        dst[0] = v;
        v = *p2++;
        dst[15] = v;
        dst[3] = v;
        v = *p3++;
        dst[18] = v;
        dst[6] = v;
        dst++;
    }
    return arg0;
}
