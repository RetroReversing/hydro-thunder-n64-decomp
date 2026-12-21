/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float mathCosf(float); /* matched callee */
float mathSinf(float); /* matched callee */
extern f64 D_80270728;
extern f64 D_80270730;
extern f64 D_80270738;
extern f64 D_80270740;
extern s32 D_802A8970;
extern f32 D_802B2AA0;
extern s32 D_802C0A00;

void buildSineCosineTables(void) {
    char *var_a0;
    char *var_a1;
    f32 temp_fs0;
    f32 var_fs1;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 temp_fs4;
    f64 temp_fs5;
    f64 temp_fv0;
    char *var_s1;
    char *var_s2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v1;

    var_s0 = 2;
    var_a1 = &D_802B2AA0;
    do {
        var_v1 = 0;
        if (var_s0 > 0) {
            var_a0 = var_a1;
            do {
                temp_fv0 = (D_80270728 / (f64) (f32) (var_s0 - 1)) * (f64) (f32) var_v1;
                var_v1 += 1;
                *(f32 *)var_a0 = (f32) temp_fv0;
                var_a0 += 4;
            } while (var_v1 < var_s0);
        }
        var_s0 += 1;
        var_a1 += 0x40;
    } while (var_s0 < 0x11);
    var_s0_2 = 0;
    temp_fs5 = D_80270730;
    temp_fs2 = D_80270738;
    temp_fs4 = D_80270740;
    var_s2 = &D_802C0A00;
    var_s1 = &D_802A8970;
    var_fs1 = 0.0f;
    do {
        temp_fs1 = (f64) var_fs1;
        temp_fs0 = (f32) (temp_fs1 / temp_fs5);
        *(s32 *)var_s1 = (s32) ((f64) (mathCosf(temp_fs0) * 15.0f) * temp_fs2);
        var_s0_2 += 1;
        var_s1 += 4;
        var_fs1 = (f32) (temp_fs1 + temp_fs4);
        *(s32 *)var_s2 = (s32) ((f64) (mathSinf(temp_fs0) * 15.0f) * temp_fs2);
        var_s2 += 4;
    } while (var_s0_2 < 0x100);
}
