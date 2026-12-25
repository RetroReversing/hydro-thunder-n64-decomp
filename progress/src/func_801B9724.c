f32 safeSqrt(f32);

void func_801B9724(void *arg0, const void *arg1, const void *arg2, f32 arg3) {
    f32 temp_ft0;
    f32 temp_fv1;

    temp_ft0 = (arg3 * 4.5f) + 17.25f;
    *(f32 *)((s8 *)arg0 + 4) = temp_ft0;
    arg3 = *(const f32 *)((s8 *)arg2 + 4) * 64.0f;
    temp_fv1 = (*(const f32 *)((s8 *)arg0 + 4) + safeSqrt((((temp_ft0 * temp_ft0) - arg3) + (*(const f32 *)((s8 *)arg1 + 4) * 64.0f)))) * 0.03125f * 18.0f;
    temp_fv1 = 1.0f / temp_fv1;
    *(f32 *)((s8 *)arg0 + 0) = (f32) ((*(const f32 *)((s8 *)arg2 + 0) - *(const f32 *)((s8 *)arg1 + 0)) * temp_fv1);
    *(f32 *)((s8 *)arg0 + 8) = (f32) ((*(const f32 *)((s8 *)arg2 + 8) - *(const f32 *)((s8 *)arg1 + 8)) * temp_fv1);
}
