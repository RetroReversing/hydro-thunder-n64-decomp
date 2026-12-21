f32 func_8021476C(f32 *);
extern f32 *D_802A8734;
extern f32 D_802B4CD0;
extern f32 D_802B4CD4;
extern f32 D_802B4CD8;
extern f32 D_802B4CDC;
extern s32 D_802B4CE0;
extern s8 D_802B4CE4;
extern f32 D_802B4CE8;
extern f32 D_802B4CEC;
extern f32 D_802B4CF0;
extern u8 D_802B4CF4;
extern s16 D_802B5C78;
extern f32 D_802C1828;

void func_801DBA80(s8 arg0, void *arg1, f32 arg2, void *arg3, void *arg4, void *arg5) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 var_ft0;
    f32 var_fv0;

    sp10[0] = temp_fs0 = ((f32 *)arg1)[0] - ((f32 *)arg3)[0];
    sp10[1] = temp_ft4 = ((f32 *)arg1)[1] - ((f32 *)arg3)[1];
    sp10[2] = temp_ft5 = ((f32 *)arg1)[2] - ((f32 *)arg3)[2];
    temp_fa1 = ((f32 *)arg4)[0] - ((f32 *)arg3)[0];
    sp20[0] = temp_fa1;
    temp_fa0 = ((f32 *)arg4)[1] - ((f32 *)arg3)[1];
    sp20[1] = temp_fa0;
    temp_ft3 = ((f32 *)arg4)[2] - ((f32 *)arg3)[2];
    temp_ft0 = (temp_fa1 * temp_fs0) + (temp_fa0 * temp_ft4) + (temp_ft3 * temp_ft5);
    temp_fv0 = (temp_fa1 * temp_fa1) + (temp_fa0 * temp_fa0) + (temp_ft3 * temp_ft3);
    sp20[2] = temp_ft3;
    if (temp_fv0 <= temp_ft0) {
        sp20[0] = temp_fa1 - temp_fs0;
        sp20[1] = temp_fa0 - temp_ft4;
        sp20[2] = temp_ft3 - temp_ft5;
        goto block_6;
    }
    if (temp_ft0 < 0.0f) {
        sp20[0] = -temp_fs0;
        sp20[1] = -temp_ft4;
        sp20[2] = -temp_ft5;
        goto block_6;
    }
    if (temp_fv0 != 0.0f) {
        temp_ft2 = temp_ft0 / temp_fv0;
        sp20[0] = (temp_ft2 * temp_fa1) - temp_fs0;
        sp20[1] = (temp_ft2 * temp_fa0) - temp_ft4;
        sp20[2] = (temp_ft2 * temp_ft3) - temp_ft5;
block_6:
        var_fv0 = func_8021476C(sp20);
        if (!(var_fv0 < arg2)) {
            var_fv0 = arg2;
            var_ft0 = 1.0f;
        } else {
            var_ft0 = arg2 / var_fv0;
        }
        temp_fa0_2 = sp20[0] * var_ft0;
        temp_ft3_2 = sp20[1] * var_ft0;
        temp_ft2_2 = var_fv0 - arg2;
        temp_fa1_2 = sp20[2] * var_ft0;
        if (temp_ft2_2 < D_802C1828) {
            sp10[0] = temp_fa0_2;
            sp10[1] = temp_ft3_2;
            sp10[2] = temp_fa1_2;
            D_802B4CD0 = ((f32 *)arg1)[0] + temp_fa0_2;
            D_802B4CD4 = ((f32 *)arg1)[1] + temp_ft3_2;
            D_802B5C78 = 1;
            D_802B4CE8 = sp20[0] - temp_fa0_2;
            D_802B4CEC = sp20[1] - temp_ft3_2;
            D_802B4CF0 = sp20[2] - temp_fa1_2;
            D_802B4CE4 = arg0;
            D_802B4CD8 = ((f32 *)arg1)[2] + temp_fa1_2;
            D_802B4CE0 = 0;
            D_802B4CDC = temp_ft2_2;
            D_802A8734 = &D_802B4CD0;
            D_802C1828 = temp_ft2_2;
            D_802B4CF4 = ((u8 *)arg5)[0x19];
        }
    }
}
