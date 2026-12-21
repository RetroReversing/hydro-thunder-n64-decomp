void func_80206740(s32);
void func_8020684C(s32);
void drawHudText(f32, f32, u8 *);
void func_80206E7C(s32, s32, s32, s32);
extern f32 D_8025E018;
extern s32 gStatePending;
extern s32 D_80264B18[];
extern s32 D_80264B1C[];
extern s32 D_80264B20[];
extern s32 requestIconTable[];
extern f32 D_802BADB0;

void func_8022F808(s32 arg0) {
    s32 temp_a0;
    s32 *temp_a2;
    s32 *var_s1;
    s32 var_s0;
    s32 var_s3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u8 *var_a2_2;
    f32 var_fs0;
    f32 var_fa0;
    f32 temp_fs1;

    var_fs0 = 125.0f;
    var_s3 = 0;
    temp_a2 = *(s32 **)((u8 *)D_80264B18 + arg0 * 0x10);
    temp_a0 = arg0 * 0x10;
    if (*temp_a2 != 0) {
        var_s1 = temp_a2;
        do {
            temp_fs1 = D_802BADB0;
            func_80206740(4);
            func_8020684C(0xD);
            var_s0 = 0;
            if (*(s32 *)((u8 *)requestIconTable + temp_a0) & 8) {
                f32 var_fv0_1;
                var_fv0_1 = 0.45f;
                D_8025E018 = var_fv0_1;
            } else {
                f32 var_fv0_2;
                var_fv0_2 = 0.33f;
                D_8025E018 = var_fv0_2;
            }
            func_80206E7C(0, 0xFF, 0x80, 0);
loop_6:
            {
                u8 c = *((u8 *)(*var_s1) + var_s0);
                if (c == 9) {
                    var_fs0 = 80.0f;
                    var_s1 += 1;
                    goto next;
                }
                if (c == 0x1B) {
                    func_80206E7C(0, 0, 0x80, 0xC8);
                    var_s0 += 1;
                    goto loop_6;
                }
                if (c == 0xC) {
                    func_80206E7C(0, 0xFF, 0xFF, 0);
                    var_s0 += 1;
                    goto loop_6;
                }
                if (c == 7) {
                    func_8020684C(1);
                    func_80206E7C(0, 0, 0x80, 0xC8);
                } else if (c == 8) {
                    func_8020684C(1);
                    func_80206E7C(0, 0x80, 0x80, 0x80);
                } else if (c == 0x75) {
                    var_fs0 -= 40.0f;
                    var_s1 += 1;
                    goto next;
                }
            }
            temp_v1_2 = *(s32 *)((u8 *)D_80264B1C + temp_a0);
            if (temp_v1_2 != 0 && (*(s32 *)((u8 *)D_80264B20 + temp_a0) & 4) &&
                *(s32 *)((u8 *)temp_v1_2 + gStatePending * 8 + 4) == var_s3) {
                func_80206E7C(0, 0xFF, 0xFF, 0);
            }
            temp_v1_3 = *var_s1;
            var_a2_2 = (u8 *)temp_v1_3 + var_s0;
            if ((u32)(*var_a2_2 - 7) < 2U) {
                drawHudText(70.0f, var_fs0, (u8 *)temp_v1_3 + 1);
                drawHudText(110.0f, var_fs0, (u8 *)*var_s1 + 5);
                drawHudText(370.0f, var_fs0, (u8 *)*var_s1 + 0x16);
                var_fa0 = 420.0f;
                var_a2_2 = (u8 *)*var_s1 + 0x19;
                drawHudText(var_fa0, var_fs0, var_a2_2);
            } else {
                var_fa0 = temp_fs1;
                drawHudText(var_fa0, var_fs0, var_a2_2);
            }
            var_fs0 += 23.0f;
            var_s1 += 1;
next:
            var_s3 += 1;
        } while (*var_s1 != 0);
    }
}
