typedef s32 M2C_UNK;
M2C_UNK updateTransitionState(void *, void *);
M2C_UNK func_801CCE6C(void *, void *);

void func_801CC88C(void *arg0) {
    f32 temp_fv1;
    f32 var_fv1;
    s16 temp_v0;
    s32 var_v1;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = *(void **)((s8 *)arg0 + 0x10);
    temp_s1 = *(void **)((s8 *)temp_s0 + 0x5C);
    if (*(u16 *)((s8 *)temp_s0 + 0x5A) >= 2U) {
        temp_v0 = *(s16 *)((s8 *)temp_s0 + 0x58);
        if (temp_v0 >= 0) {
            if (temp_v0 < 2) {
                updateTransitionState(temp_s1, temp_s0);
                func_801CCE6C(temp_s1, temp_s0);
                *(f32 *)((s8 *)temp_s1 + 0x2C) = (*(f32 *)((s8 *)temp_s0 + 0x38) * -7280.0f * 0.15f) + (*(f32 *)((s8 *)temp_s1 + 0x2C) * 0.85f);
                var_fv1 = 4350.0f;
                if (*(f32 *)((s8 *)temp_s0 + 0x3C) > 0.0f) {
                    var_fv1 = 6666.0f;
                }
                temp_fv1 = (var_fv1 * 0.1f) + (*(f32 *)((s8 *)temp_s1 + 0x24) * 0.9f);
                *(f32 *)((s8 *)temp_s1 + 0x24) = temp_fv1;
                if (!(temp_fv1 >= 2.1474836e9f)) {
                    var_v1 = (s32)temp_fv1;
                } else {
                    var_v1 = (s32)(temp_fv1 - 2.1474836e9f) | 0x80000000;
                }
                *(s32 *)((s8 *)temp_s1 + 0x28) = *(s32 *)((s8 *)temp_s1 + 0x28) + var_v1;
            }
        }
    }
}
