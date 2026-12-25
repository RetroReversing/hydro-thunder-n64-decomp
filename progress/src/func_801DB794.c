#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

s32 func_801DB794(f32 *arg0, f32 arg1, f32 *arg2, f32 *arg3) {
    f32 sp0[3];
    f32 sp10[3];
    f32 dot;
    f32 vv;
    f32 c;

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
    c = sp0[0] * sp0[0] + sp0[1] * sp0[1] + sp0[2] * sp0[2];
    c -= arg1;
    vv = sp10[0] * sp10[0] + sp10[1] * sp10[1] + sp10[2] * sp10[2];
    if (dot * dot - vv * c < 0.0f) {
        return 0;
    }
    if (dot <= vv) {
        return 1;
    }
    sp0[0] = sp0[0] - sp10[0];
    sp0[1] = sp0[1] - sp10[1];
    sp0[2] = sp0[2] - sp10[2];
    c = sp0[0] * sp0[0] + sp0[1] * sp0[1] + sp0[2] * sp0[2];
    return c < arg1;
}
