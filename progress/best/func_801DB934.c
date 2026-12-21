s32 func_801DB934(f32 *arg0, f32 arg1, f32 *arg2, f32 *arg3) {
    f32 sp0[3];
    f32 sp10[3];
    f32 dot;
    f32 vv;

    sp0[0] = arg0[0] - arg2[0];
    sp0[1] = arg0[1] - arg2[1];
    sp0[2] = arg0[2] - arg2[2];
    sp10[0] = arg3[0] - arg2[0];
    sp10[1] = arg3[1] - arg2[1];
    sp10[2] = arg3[2] - arg2[2];

    dot = sp10[0] * sp0[0] + sp10[1] * sp0[1] + sp10[2] * sp0[2];
    if (dot < 0.0f) {
        return 0;
    }
    vv = sp10[0] * sp10[0] + sp10[1] * sp10[1] + sp10[2] * sp10[2];
    arg1 = sp0[0] * sp0[0] + sp0[1] * sp0[1] + sp0[2] * sp0[2] - arg1;
    if (dot * dot - vv * arg1 < 0.0f) {
        return 0;
    }
    if (dot > vv) {
        return 1;
    }
    return 0;
    return 1;
}
