extern f32 sTimeLimitRate;
typedef struct { f32 v[4]; s32 flag; } Sp28;
f32 clampFloat(f32, f32, f32);
f32 func_80232C94(f32, f32, f32);
f32 evalRangeCurve(void *, f32);
f32 headingSineToTarget(s32, s32 *);
f32 func_801F3EA4(f32 *, s32, s32, s32, f32, s32);
s32 func_801F41F0(s32 *, s32, s32, f32, f32, s32);
s32 blendEdgeNormal(f32 *, s32, s32);

void func_801AEDC4(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    f32 sp18[2];
    f32 sp20[2];
    Sp28 sp28;
    char sp40[0x8];
    f32 sp48;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fv1;

    temp_fv1 = *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x9C) + 0x88);
    sp18[0] = temp_fv1;
    temp_ft0 = *(f32 *)((u8 *)*(void **)((u8 *)arg0 + 0x9C) + 0x90);
    sp18[1] = temp_ft0;
    if (*(s32 *)((u8 *)arg0 + 0x58) & 0x800) {
        sp18[0] = temp_fv1 * sTimeLimitRate;
        sp18[1] = temp_ft0 * sTimeLimitRate;
    }
    blendEdgeNormal(sp20, *(s32 *)((u8 *)arg0 + 8), *(s32 *)((u8 *)arg0 + 0xC));
    var_fs0 = *(f32 *)((u8 *)arg1 + 0x20);
    temp_fs2 = (sp18[0] * sp20[0]) + (sp18[1] * sp20[1]);
    if (*(f32 *)((u8 *)arg1 + 0x14) != 0.0f) {
        sp28.v[0] = *(f32 *)((u8 *)arg1 + 0x18);
        sp28.v[1] = *(f32 *)((u8 *)arg1 + 0x1C);
        sp28.v[2] = *(f32 *)((u8 *)arg1 + 0x20);
        sp28.flag = 0;
        sp28.v[3] = *(f32 *)((u8 *)arg1 + 0x24);
        var_fs0 = evalRangeCurve(&sp28, temp_fs2);
    }
    temp_fv0 = func_80232C94(var_fs0, *(f32 *)((u8 *)arg1 + 0x68), *(f32 *)((u8 *)arg1 + 0x28));
    *(f32 *)((u8 *)arg1 + 0x68) = temp_fv0;
    func_801F3EA4(&sp48, *(s32 *)((u8 *)arg0 + 8), *(s32 *)((u8 *)arg0 + 0xC), *(s32 *)((u8 *)arg1 + 0x30), *(f32 *)((u8 *)arg1 + 0x34), *(s32 *)((u8 *)arg1 + 0));
    temp_fs5 = func_80232C94(*(f32 *)((u8 *)arg1 + 4), *(f32 *)((u8 *)arg1 + 0x6C), *(f32 *)((u8 *)arg1 + 0x48));
    temp_fv0_2 = temp_fs5;
    *(f32 *)((u8 *)arg1 + 0x6C) = temp_fv0_2;
    func_801F41F0(sp40, *(s32 *)((u8 *)arg0 + 8), *(s32 *)((u8 *)arg0 + 0xC), temp_fv0, temp_fv0_2, *(s32 *)((u8 *)arg1 + 0));
    temp_fs0 = headingSineToTarget(*(s32 *)((u8 *)arg0 + 0x100), sp40);
    temp_fv0_3 = func_80232C94(*(f32 *)((u8 *)arg1 + 0x54) * 0.0f, *(f32 *)((u8 *)arg1 + 0x70), 0.1f);
    *(f32 *)((u8 *)arg1 + 0x70) = temp_fv0_3;
    temp_fv0_4 = func_80232C94(clampFloat((temp_fs0 + temp_fv0_3) * *(f32 *)((u8 *)arg1 + 0x4C), -1.0f, 1.0f), *(f32 *)((u8 *)arg1 + 0x74), *(f32 *)((u8 *)arg1 + 0x50));
    var_fs1 = *(f32 *)((u8 *)arg1 + 8);
    *(f32 *)((u8 *)arg1 + 0x74) = temp_fv0_4;
    if (sp48 < *(f32 *)((u8 *)arg1 + 0x2C)) {
        var_fv1 = temp_fs5;
        if (!(var_fv1 >= 0.0f)) {
            var_fv1 = -var_fv1;
        }
        if (*(f32 *)((u8 *)arg1 + 0x3C) < var_fv1) {
            sp28.v[0] = *(f32 *)((u8 *)arg1 + 0x38);
            sp28.v[2] = 1.0f;
            sp28.v[1] = *(f32 *)((u8 *)arg1 + 0x3C);
            sp28.flag = 1;
            sp28.v[3] = *(f32 *)((u8 *)arg1 + 0x40);
            var_fs1 *= evalRangeCurve(&sp28, var_fv1);
        }
    }
    temp_fv1_2 = *(f32 *)((u8 *)arg0 + 0x54);
    if (temp_fv1_2 < 0.0f) {
        var_fs1 *= (temp_fv1_2 * 0.6f) + 0.8f;
    }
    var_fa0 = 1.0f;
    if (temp_fs2 > 0.0f) {
        if (var_fs1 < temp_fs2) {
            var_fa0 = -((2.0f * ((temp_fs2 - var_fs1) / temp_fs2)) - 1.0f);
        }
    } else {
        var_fa0 = 0.4f;
    }
    temp_fv0_5 = func_80232C94(clampFloat(var_fa0 + 0.0f, -1.0f, 1.0f), *(f32 *)((u8 *)arg1 + 0x78), *(f32 *)((u8 *)arg1 + 0x10));
    *(f32 *)((u8 *)arg1 + 0x78) = temp_fv0_5;
    *arg2 = temp_fv0_4;
    *arg3 = temp_fv0_5;
}
