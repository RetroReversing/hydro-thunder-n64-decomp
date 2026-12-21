f32 safeSqrt(f32);

void *vec3Normalize(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;

    temp_fs2 = ((f32 *)arg1)[0];
    temp_fs1 = ((f32 *)arg1)[1];
    temp_fs0 = ((f32 *)arg1)[2];
    temp_fa0 = (temp_fs2 * temp_fs2) + (temp_fs1 * temp_fs1) + (temp_fs0 * temp_fs0);
    if (0.000001f < temp_fa0) {
        f32 temp_fv1;
        temp_fv1 = 1.0f / safeSqrt(temp_fa0);
        ((f32 *)arg0)[0] = temp_fs2 * temp_fv1;
        ((f32 *)arg0)[1] = temp_fs1 * temp_fv1;
        ((f32 *)arg0)[2] = temp_fs0 * temp_fv1;
    } else {
        f32 temp_fv1;
        temp_fv1 = 1.0f;
        temp_fv0 = 0.0f;
        ((f32 *)arg0)[2] = temp_fv0;
        ((f32 *)arg0)[1] = temp_fv0;
        ((f32 *)arg0)[0] = temp_fv1;
    }
    return arg0;
}
