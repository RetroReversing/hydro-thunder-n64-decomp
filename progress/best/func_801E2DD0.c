extern f64 D_8026DC88;
extern u32 gViewportCount;
extern f32 D_802B0850;
extern s32 gSineIndex;
extern s32 sScrollEnabled;
extern f32 D_802B62C0;
extern s32 gOrbitSpeed;

void func_801E2DD0(s32 arg0) {
    f32 old;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 var_fv1;
    u32 temp_a1;
    u32 temp_v1;
    u32 temp_v1_2;

    old = D_802B0850;
    temp_a1 = gSineIndex + arg0;
    temp_v1 = gViewportCount + (arg0 * 2);
    gSineIndex = temp_a1;
    gViewportCount = temp_v1;
    if (temp_a1 >= 0x4E21U) {
        gSineIndex = temp_a1 - 0x4E20;
    }
    temp_v1_2 = temp_v1 - 0x4E20;
    if ((temp_v1 < 0x4E21U) == 0) {
        gViewportCount = temp_v1_2;
        if (temp_v1_2 >= 0x4E21U) {
            gViewportCount = temp_v1_2 - 0x4E20;
        }
    }
    var_fv1 = (f64) gSineIndex;
    if ((s32) gSineIndex < 0) {
        var_fv1 += D_8026DC88;
    }
    temp_fv0 = (f32) var_fv1;
    temp_fv1 = temp_fv0 - old;
    D_802B0850 = temp_fv0;
    gOrbitSpeed = arg0;
    D_802B62C0 = temp_fv1;
    if (temp_fv1 > 10000.0f) {
        D_802B62C0 = 1.0f;
    }
    sScrollEnabled = gSineIndex & 1;
}
