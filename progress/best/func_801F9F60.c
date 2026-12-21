s32 func_801E01D0(void *);
s32 func_801E00EC();
s32 func_801E0178(void *, f32 *);
s32 getRotatedOffset(f32 *, s32, f32, s32);
s32 func_802140D4(f32 *, f32, f32);
extern s32 D_8027E1F4;
extern f32 D_8027E200;

void func_801F9F60(void *arg0, f32 arg1) {
    f32 sp10[2];
    f32 sp20[2];
    f32 temp_fv0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;

    temp_a0 = *(void **)((s8 *)arg0 + 0x10);
    if ((temp_a0 == (void *)func_801E00EC()) && (func_801E01D0((s8 *)temp_a0 + 0xC0) == 0)) {
        getRotatedOffset(sp10, D_8027E1F4, 1.0f / *(f32 *)((s8 *)*(void **)((s8 *)arg0 + 0x18) + 0x54), *(s32 *)((s8 *)arg0 + 0x1C));
        temp_v0 = *(void **)((s8 *)*(void **)((s8 *)arg0 + 0x10) + 0xA0);
        var_fv0 = *(f32 *)((s8 *)temp_v0 + 0x14);
        temp_v1 = (s8 *)temp_v0 + 0x14;
        if ((sp10[0] < var_fv0) || (var_fv0 = *(f32 *)((s8 *)temp_v0 + 0x38), (var_fv0 < sp10[0]))) {
            sp10[0] = var_fv0;
        }
        var_fv0_2 = *(f32 *)((s8 *)temp_v1 + 4);
        if ((sp10[1] < var_fv0_2) || (var_fv0_2 = *(f32 *)((s8 *)temp_v1 + 0x28), (var_fv0_2 < sp10[1]))) {
            sp10[1] = var_fv0_2;
        }
        if (sp10[0] >= 0.0f) {
            var_fv0_3 = -sp10[0] / *(f32 *)((s8 *)temp_v1 + 0x24);
        } else {
            var_fv0_3 = sp10[0] / *(f32 *)((s8 *)temp_v0 + 0x14);
        }
        sp20[0] = var_fv0_3;
        if (sp10[1] >= 0.0f) {
            var_fv0_4 = -sp10[1] / *(f32 *)((s8 *)temp_v1 + 0x28);
        } else {
            var_fv0_4 = sp10[1] / *(f32 *)((s8 *)temp_v1 + 4);
        }
        sp20[1] = var_fv0_4;
        temp_fv0 = D_8027E200 * arg1;
        func_802140D4(sp20, temp_fv0 * 10.0f, temp_fv0 * 5.0f);
        func_801E0178((s8 *)*(void **)((s8 *)arg0 + 0x10) + 0xC0, sp20);
    }
}
