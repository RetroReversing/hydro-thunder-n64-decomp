f32 func_80217D8C();
s32 func_80217DF4(void *, f32, s32, s32);
extern s32 D_80260D90;
extern f64 D_80270750;
extern f64 D_80270758;
extern u32 D_80282F60;
extern void *D_80282F68;
extern f32 D_802A8D78;
extern char D_802B2A60[];
extern s32 D_802B4384;
extern s32 D_802BA788;
extern char D_802BAE10[];
extern s32 D_802C0FFC;
extern f32 D_802C182C;
extern s32 D_802CBBF4;

void func_80218160(void *arg0) {
    s32 sp14;
    s32 sp24;
    s32 var_a2;
    s32 var_a3;
    char *var_s0;
    char *temp_s5;
    f32 temp_fv0;
    f32 var_a1;
    f64 temp_fs0;
    char *var_fp;
    s32 var_s1;
    u32 var_s6;
    void **var_s7;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;

    var_s6 = 0;
    D_802CBBF4 = -1;
    D_802B4384 = 0;
    D_802A8D78 = 1e9f;
    D_802C182C = -1e9f;
    sp14 = *(s32 *)((s8 *)arg0 + 0x9C);
    if (D_80282F60 != 0) {
        temp_fs0 = D_80270750;
        var_fp = (char *)&D_802BA788;
        var_s7 = (void **)&D_80282F68;
        sp24 = 0;
        do {
            temp_s2 = *var_s7;
            temp_s3 = *(void **)((s8 *)temp_s2 + 0x9C);
            var_s1 = 4;
            if (D_80260D90 == 0) {
                var_s1 = *(s32 *)((s8 *)temp_s3 + 0xF4);
                if (var_s1 >= 2) {
                    temp_fv0 = func_80217D8C(sp14 + 0xE4, (s8 *)temp_s3 + 0xE4);
                    if (temp_fv0 > 1000.0f) {
                        var_s1 = (s32) ((f64) var_s1 - ((f64) (temp_fv0 - 1000.0f) / D_80270758));
                    }
                }
                if (D_802C0FFC < 0) {
                    var_s1 = -D_802C0FFC;
                }
                if (var_s1 >= 0x10) {
                    var_s1 = 0xF;
                } else if (var_s1 <= 0) {
                    var_s1 = 1;
                }
            }
            if (var_s1 > 0) {
                temp_s5 = var_fp;
                var_s0 = (char *)((var_s1 << 6) + D_802B2A60);
                temp_s4 = var_s0 + 4;
                temp_s1 = (void *)((var_s1 * 4) + var_s0);
                do {
                    if ((*(s32 *)temp_s5 != 0) & ((u32) var_s0 < (u32) temp_s4)) {
                        var_a1 = (f32) ((f64) *(f32 *)var_s0 - temp_fs0);
                        var_a2 = 1;
                    } else {
                        var_a1 = *(f32 *)var_s0;
                        var_a2 = 0;
                    }
                    func_80217DF4(temp_s2, var_a1, var_a2, 0);
                    var_s0 += 4;
                } while ((s32) var_s0 < (s32) temp_s1);
            }
            if ((*(s32 *)((s8 *)*(void **)((s8 *)temp_s3 + 0xD0) + 0xC) & 1) || (var_s6 == (D_80282F60 - 1))) {
                var_a3 = 0;
                goto block_25;
            }
            if (*(D_802BAE10 + sp24) == 0) {
                var_fp += 4;
            } else {
                var_a3 = 1;
block_25:
                var_fp += 4;
                func_80217DF4(temp_s2, 1.0f, 0, var_a3);
            }
            var_s7 += 1;
            var_s6 += 1;
            sp24 += 4;
        } while (var_s6 < (u32) D_80282F60);
    }
}
