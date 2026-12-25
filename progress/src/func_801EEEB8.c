void *func_801EEEB8(f32 *arg0, f32 *arg1, const f32 *arg2) {
    f32 *o;
    f32 x, y, z;
    f32 m0 = arg2[0];
    f32 m1 = arg2[1];
    f32 m2 = arg2[2];
    f32 m3 = arg2[3];
    f32 m4 = arg2[4];
    f32 m5 = arg2[5];
    f32 m6 = arg2[6];
    u32 i = 0;
    f32 m7 = arg2[7];
    f32 m8 = arg2[8];

    o = arg0;
    for (; i < 3; i++) {
        x = arg1[0];
        y = arg1[1];
        z = arg1[2];
        o[0] = x * m0 + y * m1 + z * m2;
        o[3] = x * m3 + y * m4 + z * m5;
        o[6] = x * m6 + y * m7 + z * m8;
        arg1 += 3;
        o++;
    }
    return arg0;
}
