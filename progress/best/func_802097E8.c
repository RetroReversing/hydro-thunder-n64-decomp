f64 pow(f64, f64);
extern f64 D_80270618;
extern f64 D_80270620;
extern f64 D_80270628;

s32 func_802097E8(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs3;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f64 temp_fs4;
    f64 temp_d;

    temp_fs4 = 32.0;
    temp_d = D_80270620;
    temp_fs0 = (f32) ((f64) (f32) arg0 / temp_fs4);
    temp_fs3 = (f32) ((f64) (f32) arg1 / temp_fs4);
    temp_fs1 = (f32) ((f64) (f32) arg2 / temp_fs4);
    var_fs2 = (f32) pow((f64) temp_fs0, temp_d);
    var_fs3 = (f32) pow((f64) temp_fs3, temp_d);
    var_fs1 = (f32) pow((f64) temp_fs1, temp_d);
    if (D_80270628 < (f64) var_fs2) {
        var_fs2 = 1.0f;
    }
    if (D_80270628 < (f64) var_fs3) {
        var_fs3 = 1.0f;
    }
    if (D_80270628 < (f64) var_fs1) {
        var_fs1 = 1.0f;
    }
    return (((s32) ((f64) var_fs2 * temp_fs4) << 0xB) | ((s32) ((f64) var_fs3 * temp_fs4) << 6) | ((s32) ((f64) var_fs1 * temp_fs4) * 2)) & 0xFFFE;
}
