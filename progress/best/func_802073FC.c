extern f64 D_80270388;
extern f64 D_80270390;
extern f64 D_80270398;

void func_802073FC(char **arg0, s32 arg1) {
    f64 temp_fv1;
    f64 var_fv0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    char *temp_a0;

    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            var_fv0 = (f64) var_a1;
            if (var_a1 < 0) {
                var_fv0 = var_fv0 + D_80270388;
            }
            temp_fv1 = (f64) (f32) var_fv0 * D_80270390;
            if (D_80270398 <= temp_fv1) {
                temp_fv1 = temp_fv1 - D_80270398;
                var_v1 = (s32) temp_fv1 | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1;
            }
            var_v0 = var_v1 * 4;
            temp_a0 = *arg0;
            temp_v0 = var_a1 - ((var_v0 + var_v1) * 2);
            var_a1 = var_v1;
            *arg0 = temp_a0 - 1;
            temp_a0[-1] = (char) (temp_v0 + 0x30);
        } while (var_a1 != 0);
    }
}
