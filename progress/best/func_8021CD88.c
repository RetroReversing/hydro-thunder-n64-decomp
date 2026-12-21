s32 copyVec3();
s32 vec3Sub();
s32 lerpVec3At(s32, s32 *, s32 *, f32);
s32 vec3Scale(s32 *, s32 *, f32);
f32 func_8021476C();
s32 vec3Add();
s32 vec3ScaleInPlace(s32, f32);
s32 normalizeVec3OrAxisX();
s32 func_8021D238();
s32 computeCornerNormal();
extern char D_802707C0[];
extern char D_802707C4[];
extern char D_80270814[];
extern char D_8027081C[];

void func_8021CD88(void *arg0, s32 arg1, u32 arg2, s32 arg3, s32 *arg4, s32 *arg5, f32 arg6) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 sp40[4];
    s32 sp54;
    u32 sp5C;
    f32 *sp64;
    s32 sp7C;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 tq;
    f32 var_fs1;
    s32 var_a0;
    s32 var_fp;
    s32 var_s0;
    s32 var_s4;
    s32 var_s5;
    s8 var_s3;
    u32 var_s1;
    u32 var_s1_2;

    var_s1 = 0;
    var_s3 = 0;
    var_fs1 = 0.0f;
    sp54 = arg1;
    sp5C = arg2 - 1;
    if (arg2 != 0) {
        var_s0 = arg3;
        var_a0 = var_s0;
        do {
            var_s0 += 0xC;
            var_s1 += 1;
            vec3ScaleInPlace(var_a0, arg6);
            var_a0 = var_s0;
        } while (var_s1 < arg2);
    }
    var_s1_2 = 0;
    if (sp5C != 0) {
        var_fp = 0x18;
        var_s5 = 0xC;
        var_s4 = arg3;
        sp7C = 0;
        sp64 = (f32 *)(sp54 * 4 + D_8027081C);
loop_5:
        vec3Sub(sp10, arg3 + var_s5, var_s4);
        temp_fs2 = func_8021476C(sp10);
        temp_fs3 = 1.0f / temp_fs2;
        normalizeVec3OrAxisX(sp10);
        if (var_s1_2 == 0) {
            func_8021D238(sp30, sp10);
        } else {
            copyVec3(sp30, sp40);
        }
        if (var_s1_2 == (sp5C - 1)) {
            func_8021D238(sp40, sp10);
        } else {
            computeCornerNormal(sp40, var_s4, arg3 + var_s5, arg3 + var_fp);
        }
        if (var_fs1 <= temp_fs2) {
loop_13:
            if (var_s3 == 0) {
                tq = var_fs1 * temp_fs3;
                vec3Scale(sp20, sp10, var_fs1);
                vec3Add(sp20, arg3 + sp7C);
                copyVec3(arg0 + 0x20, sp20);
                lerpVec3At(arg0 + 0x2C, sp30, sp40, tq);
                var_fs1 += *sp64;
                var_s3 = 1;
                if (var_fs1 <= temp_fs2) {
                    goto loop_13;
                }
            }
        }
        var_fs1 -= temp_fs2;
        if (var_s3 == 0) {
            var_fp += 0xC;
            var_s5 += 0xC;
            sp7C += 0xC;
            var_s1_2 += 1;
            var_s4 += 0xC;
            if (var_s1_2 < sp5C) {
                goto loop_5;
            }
        }
    }
    if (arg4 == NULL) {
        arg4 = (s32 *)D_802707C4;
    }
    if (arg5 == NULL) {
        arg5 = (s32 *)D_802707C0;
    }
    *(s32 *)((u8 *)arg0 + 0) = sp54;
    *(s8 *)((u8 *)arg0 + 0x11) = var_s3;
    *(s8 *)((u8 *)arg0 + 0x12) = 2;
    *(s32 **)((u8 *)arg0 + 0x18) = arg4;
    *(s32 **)((u8 *)arg0 + 0x1C) = arg5;
    *(s8 *)((u8 *)arg0 + 0x13) = (s8)*(D_80270814 + (sp54 * 4));
}
