/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80256688;
extern f32 D_8025668C;
extern f32 D_80256690;
extern f32 D_802566BC;
extern f32 D_802566C0;
extern f32 D_802566C4;
extern f32 D_8025678C;
extern s32 D_802745A0;
extern f32 D_802745A4;
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;
extern u32 gCourseIndex;

void func_801B0174(void) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;

    D_802745A0 = 0;
    D_802745A4 = D_8025678C;
    if (boundsLinkingEnabled != 0) {
        if (gCourseIndex != 0xA) {
            if ((u32) gCourseIndex >= 0xAU) {
                if (gCourseIndex != 0xB) {
                    if (gCourseIndex != 0xC) {
                        return;
                    }
                    temp_fv1 = (f32) D_802C7F80 * 37.0f;
                    D_80256690 = temp_fv1;
                    D_802566C4 = temp_fv1 + 80.0f;
                } else {
                    temp_fv1_2 = (f32) D_802C7F80 * 35.0f;
                    D_8025668C = temp_fv1_2;
                    D_802566C0 = temp_fv1_2 + 80.0f;
                }
            }
        } else {
            temp_fv1_3 = (f32) D_802C7F80 * 33.0f;
            D_80256688 = temp_fv1_3;
            D_802566BC = temp_fv1_3 + 80.0f;
        }
    }
}
