s32 func_801DB5E8(f32 *arg0, f32 arg1, f32 *arg2, f32 *arg3) {
    f32 sp0[3];
    f32 sp10[3];
    f32 R;
    f32 d0, d1, d2, e0, e1, e2;
    f32 c, dot, aa, t0, t1, t2;

    R = arg1;
    d0 = arg0[0] - arg2[0];
    sp0[0] = d0;
    d1 = arg0[1] - arg2[1];
    sp0[1] = d1;
    d2 = arg0[2] - arg2[2];
    c = (d0 * d0 + d1 * d1 + d2 * d2);
    c -= R;
    sp0[2] = d2;
    if (c < 0.0f) {
        return 1;
    }
    e0 = arg3[0] - arg2[0];
    sp10[0] = e0;
    e1 = arg3[1] - arg2[1];
    sp10[1] = e1;
    e2 = arg3[2] - arg2[2];
    sp10[2] = e2;
    dot = e0 * d0 + e1 * d1 + e2 * d2;
    if (dot < 0.0f) {
        return 0;
    }
    aa = e0 * e0 + e1 * e1 + e2 * e2;
    if ((dot * dot - aa * c) < 0.0f) {
        return 0;
    }
    if (dot <= aa) {
        return 1;
    }
    t0 = d0 - e0;
    sp0[0] = t0;
    t1 = d1 - e1;
    sp0[1] = t1;
    t2 = d2 - e2;
    sp0[2] = t2;
    c = t0 * t0 + t1 * t1 + t2 * t2;
    if (c < R) {
        return 1;
    }
    return 0;
}
