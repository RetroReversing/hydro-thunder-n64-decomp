#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern f32 D_8027B4F0[];
extern void *matrixStackTop;

s32 func_801EA650(void *arg0) {
    f32 sp0[3];
    f32 sp10[3];
    f32 *var_a1;
    f32 *var_a1_2;
    f32 *var_v1_2;
    s32 var_a2;
    s32 var_a2_2;
    void *var_v1;

    if (arg0 != NULL) {
        sp10[0] = M2C_FIELD(matrixStackTop, f32 *, 0x54) - M2C_FIELD(arg0, f32 *, 0);
        sp10[1] = M2C_FIELD(matrixStackTop, f32 *, 0x58) - M2C_FIELD(arg0, f32 *, 4);
        sp10[2] = M2C_FIELD(matrixStackTop, f32 *, 0x5C) - M2C_FIELD(arg0, f32 *, 8);
        var_a2 = 0;
        var_a1 = sp0;
        var_v1 = matrixStackTop;
        do {
            *var_a1 = (sp10[0] * M2C_FIELD(var_v1, f32 *, 0x30)) + (sp10[1] * M2C_FIELD(var_v1, f32 *, 0x34)) + (sp10[2] * M2C_FIELD(var_v1, f32 *, 0x38));
            var_a2 += 1;
            var_v1 = (s8 *)var_v1 + 0xC;
            var_a1 += 1;
        } while (var_a2 < 3);
        var_a1_2 = D_8027B4F0;
        var_a2_2 = 0;
        var_v1_2 = (f32 *)((s8 *)D_8027B4F0 + 8);
        do {
            if (M2C_FIELD(arg0, f32 *, 0xC) < ((sp0[0] * var_a1_2[0]) + (sp0[1] * var_v1_2[-1]) + (sp0[2] * var_v1_2[0]))) {
                return -1;
            }
            var_v1_2 += 3;
            var_a1_2 += 3;
            var_a2_2 += 1;
        } while (var_a2_2 < 2);
        return 0;
    }
    return -1;
}
