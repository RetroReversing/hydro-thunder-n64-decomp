/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 lerpAngle16(s16 arg0, s32 arg1, f32 arg2) {
    f32 temp_fv1;
    s32 var_v1;

    temp_fv1 = ((f32) (s16) (arg1 - arg0) * arg2) + (f32) arg0;
    if (temp_fv1 >= 2.1474836e9f) {
        var_v1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
    } else {
        var_v1 = (s32) temp_fv1;
    }
    return var_v1 & 0xFFFF;
}
