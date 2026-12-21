void *func_801EEDB0(void *arg0, void *arg1, void *arg2) {
    f32 *o;
    f32 *in;
    f32 *m;
    u32 i;
    f32 x;
    f32 y;
    f32 z;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;

    o = arg0;
    in = arg1;
    m = arg2;
    m0 = m[0];
    m1 = m[1];
    m2 = m[2];
    m3 = m[3];
    m4 = m[4];
    m5 = m[5];
    m6 = m[6];
    m7 = m[7];
    m8 = m[8];
    for (i = 0; i < 3; i++) {
        x = in[0];
        y = in[3];
        z = in[6];
        o[0] = x * m0 + y * m3 + z * m6;
        o[3] = x * m1 + y * m4 + z * m7;
        o[6] = x * m2 + y * m5 + z * m8;
        in++;
        o++;
    }
    return arg0;
}
