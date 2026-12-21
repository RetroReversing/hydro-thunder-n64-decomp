extern s32 func_80252610(u32, u32, u32, u32);
extern f32 func_80252D60(u32, u32);
extern u64 osGetTime(void);
extern u32 D_802A6308;
extern u32 D_802A630C;
extern u32 D_802B4758;
extern u32 D_802B475C;
extern s32 gScreenHeight;

s32 func_8020A41C(void) {
    f32 var_fs0;
    f32 var_fv0;
    u32 hi;
    u32 lo;
    u64 t;

    t = osGetTime();
    lo = (u32) t - D_802A630C;
    hi = (u32) (t >> 32) - D_802A6308 - ((u32) t < D_802A630C);
    if (func_80252610(hi, lo, 0, 0) > 0) {
        var_fs0 = func_80252D60(hi, lo);
    } else {
        var_fs0 = func_80252D60((hi & 0) | (hi >> 1), (lo & 1) | ((lo >> 1) | (hi << 31)));
        var_fs0 = var_fs0 + var_fs0;
    }
    hi = D_802B4758;
    lo = D_802B475C;
    if (func_80252610(hi, lo, 0, 0) > 0) {
        var_fv0 = var_fs0 / func_80252D60(hi, lo);
    } else {
        var_fv0 = var_fs0 / (func_80252D60((hi & 0) | (hi >> 1), (lo & 1) | ((lo >> 1) | (hi << 31))) + 0.0f);
    }
    return (s32) (var_fv0 * (f32) gScreenHeight);
}
