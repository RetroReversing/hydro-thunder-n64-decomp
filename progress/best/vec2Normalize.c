f32 safeSqrt(f32);

void *vec2Normalize(void *arg0) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fv0;

    temp_fv0 = *(f32 *)((s8 *)arg0 + 0);
    temp_fv1 = *(f32 *)((s8 *)arg0 + 4);
    temp_fa0 = (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1);
    if (temp_fa0 > 0.000001f) {
      f32 var_fv0_1;
        f32 inv = 1.0f / safeSqrt(temp_fa0);
        f32 t = *(f32 *)((s8 *)arg0 + 0) * inv;
        var_fv0_1 = *(f32 *)((s8 *)arg0 + 4) * inv;
        *(f32 *)((s8 *)arg0 + 0) = t;
      *(f32 *)((s8 *)arg0 + 4) = var_fv0_1;
    } else {
      f32 var_fv0_2;
        *(f32 *)((s8 *)arg0 + 0) = 0.0f;
        var_fv0_2 = 1.0f;
      *(f32 *)((s8 *)arg0 + 4) = var_fv0_2;
    }
    
    return arg0;
}
