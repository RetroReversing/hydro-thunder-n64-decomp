f32 safeSqrt(f32);

f32 func_8021476C(void *arg0) {
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_ft0 = *(f32 *)((u8 *)arg0 + 0);
    temp_fv1 = *(f32 *)((u8 *)arg0 + 4);
    temp_fv0 = *(f32 *)((u8 *)arg0 + 8);
    temp_fa0 = (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
    if (temp_fa0 > 0.000001f) {
        return safeSqrt(temp_fa0);
    }
    return 0.0001f;
}
