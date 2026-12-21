#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void * mat3MulVec3(void *, void *, void *);
void * mat3TransformVec3(void *, void *, void *);
f32 * vec3Sub(f32 *, f32 *, f32 *);
void * vec3Add(void *, void *);
int func_801EDFDC(f32 *, void *, f32 *);
int vec3Cross(f32 *, f32 *, f32 *);

void func_801EDB7C(void *arg0, f32 *arg1, f32 *arg2, void *arg3, void *arg4) {
    f32 sp10[4];
    f32 sp20[3];
    f32 sp30[4];
    f32 sp40[3];
    f32 sp50;
    f32 sp60[3];
    f32 sp70[3];
    f32 sp80[3];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_ft1;
    void *temp_s0;
    void *temp_s0_2;

    func_801EDFDC(sp20, arg0, arg1);
    vec3Sub(sp10, arg1, M2C_FIELD(arg0, f32 **, 0xE0));
    temp_fs0 = (sp20[0] * M2C_FIELD(arg2, f32 *, 0)) + (sp20[1] * M2C_FIELD(arg2, f32 *, 4)) + (sp20[2] * M2C_FIELD(arg2, f32 *, 8));
    vec3Cross(sp40, sp10, arg2);
    mat3MulVec3(&sp50, arg0 + 0xAC, sp40);
    vec3Cross(sp60, &sp50, sp10);
    temp_fv1 = M2C_FIELD(arg2, f32 *, 0);
    temp_ft0 = M2C_FIELD(arg2, f32 *, 4);
    temp_ft1 = M2C_FIELD(arg2, f32 *, 8);
    var_ft1 = (M2C_FIELD(arg0, f32 *, 8) * ((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_ft1 * temp_ft1))) + ((sp60[0] * temp_fv1) + (sp60[1] * temp_ft0) + (sp60[2] * temp_ft1));
    if (!(var_ft1 >= 0.0f)) {
        if (-var_ft1 <= 0.000001f) {
            goto block_6;
        }
        goto block_10;
    }
    if (!(var_ft1 <= 0.000001f)) {
        var_fs0 = temp_fs0 / var_ft1;
    } else {
block_6:
        if (var_ft1 < 0.0f) {
            var_fs0 = temp_fs0 / -0.001f;
        } else {
            if (var_ft1 >= 0.0f) {
                var_ft1 = 0.001f;
            }
block_10:
            var_fs0 = temp_fs0 / var_ft1;
        }
    }
    mat3TransformVec3(sp80, M2C_FIELD(arg0, f32 **, 0xE0) + 0xC, arg2);
    mat3TransformVec3(&sp30, M2C_FIELD(arg0, f32 **, 0xE0) + 0xC, sp10);
    temp_s0 = arg0 + 0x88;
    temp_fs1 = var_fs0 * M2C_FIELD(arg0, f32 *, 8);
    mat3TransformVec3(sp70, M2C_FIELD(arg0, f32 **, 0xE0) + 0xC, temp_s0);
    sp70[0] += sp80[0] * temp_fs1 * (-1.0f - M2C_FIELD(arg3, f32 *, 0));
    sp70[1] += sp80[1] * temp_fs1 * (-1.0f - M2C_FIELD(arg3, f32 *, 4));
    sp70[2] += sp80[2] * temp_fs1 * (-1.0f - M2C_FIELD(arg3, f32 *, 8));
    mat3MulVec3(temp_s0, M2C_FIELD(arg0, f32 **, 0xE0) + 0xC, sp70);
    temp_fs1_2 = var_fs0 * -2.0f;
    vec3Cross(sp40, &sp30, sp80);
    sp40[0] *= temp_fs1_2 * M2C_FIELD(arg4, f32 *, 0);
    sp40[1] *= temp_fs1_2 * M2C_FIELD(arg4, f32 *, 4);
    sp40[2] *= temp_fs1_2 * M2C_FIELD(arg4, f32 *, 8);
    mat3MulVec3(&sp50, M2C_FIELD(arg0, f32 **, 0xE0) + 0xC, sp40);
    temp_s0_2 = arg0 + 0xA0;
    vec3Add(temp_s0_2, &sp50);
    mat3MulVec3(arg0 + 0x94, arg0 + 0xAC, temp_s0_2);
}
