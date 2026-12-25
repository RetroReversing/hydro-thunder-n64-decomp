void *func_801EEDB0(f32 *arg0, f32 *arg1, const f32 *arg2) {
    f32 *o;
    f32 x, y, z;
    f32 m0 = arg2[0];
    f32 m1 = arg2[3];
    f32 m2 = arg2[6];
    f32 m3 = arg2[1];
    f32 m4 = arg2[4];
    f32 m5 = arg2[7];
    f32 m6 = arg2[2];
    u32 i = 0;
    f32 m7 = arg2[5];
    f32 m8 = arg2[8];

    for (; i < 3; i++) {
        x = arg1[i];
        y = arg1[i + 3];
        z = arg1[i + 6];
        arg0[i] = x * m0 + y * m1 + z * m2;
        arg0[i + 3] = x * m3 + y * m4 + z * m5;
        arg0[i + 6] = x * m6 + y * m7 + z * m8;
    }
    return arg0;
}
