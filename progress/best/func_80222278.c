s32 func_8022212C();
s32 func_801E3308(f32, s32);
s32 func_802028C0();
s32 func_8020F8BC();
s32 func_80210068();
s32 func_802225D0();
s32 renderViewportFrame();
s32 func_80222F6C();
s32 func_80226C7C(f64, s32);
s32 drawHudRequestIcons();
extern u8 D_8025E980[];
extern u8 D_802609A8[];
extern u8 gTrackEventTable[];
extern f64 D_802711A0;
extern f64 D_802711A8;
extern f64 D_802711B0;
extern f64 D_802711B8;
extern f64 D_802711C0;
extern s32 gTrackEventIndex;
extern s32 D_8028877C;
extern s32 gSineIndex;
extern u8 gSubDlCursor[];

void func_80222278(f32 arg0) {
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_ft0_2;
    f32 var_ft0_4;
    f64 var_ft0;
    f64 var_ft0_3;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 temp_v1;

    if (func_8022212C() == 0) {
        func_802028C0(D_8028877C, 0xC, 0xC, 0x128, 0xD8);
        if (gTrackEventIndex != 4) {
            return;
        }
        goto block_27;
    }
    temp_v1 = *(gTrackEventTable + (gTrackEventIndex * 0x18));
    if (temp_v1 & 1) {
        renderViewportFrame();
        if (arg0 <= 0.4f) {
            arg0 = arg0 * 2.5f;
            var_fa0 = 1.0f - arg0;
            goto block_12;
        }
        temp_v0 = func_802225D0();
        var_ft0 = (f64) temp_v0;
        if (temp_v0 < 0) {
            var_ft0 += D_802711A0;
        }
        var_ft0_2 = (f32) ((f64) (((f32) var_ft0 * 0.016666668f) - arg0) - D_802711A8);
        if (var_ft0_2 < 0.0f) {
            var_ft0_2 = 0.0f;
        }
        if (var_ft0_2 <= 0.4f) {
            var_fa0 = 1.0f - (var_ft0_2 * 2.5f);
block_12:
            func_801E3308(var_fa0, 1);
        }
        goto block_27;
    }
    if (!(temp_v1 & 4)) {
        if (temp_v1 & 2) {
            func_80222F6C();
            if (arg0 <= 0.4f) {
                arg0 = arg0 * 2.5f;
                var_fa0_2 = 1.0f - arg0;
                goto block_23;
            }
            temp_v0_2 = func_802225D0();
            var_ft0_3 = (f64) temp_v0_2;
            if (temp_v0_2 < 0) {
                var_ft0_3 += D_802711B0;
            }
            var_ft0_4 = (f32) ((f64) (((f32) var_ft0_3 * 0.016666668f) - arg0) - D_802711B8);
            if (var_ft0_4 < 0.0f) {
                var_ft0_4 = 0.0f;
            }
            if (var_ft0_4 <= 0.4f) {
                var_fa0_2 = 1.0f - (var_ft0_4 * 2.5f);
block_23:
                func_801E3308(var_fa0_2, 1);
            }
        } else if (!(temp_v1 & 0x20)) {
            if (temp_v1 & 8) {
                func_80226C7C(D_802711C0, 0xC);
block_27:
                if (!(gSineIndex & 8)) {
                    func_8020F8BC(gSubDlCursor, D_802609A8, D_8025E980, 0x60, 9, 0x70, 0xC8, 0);
                    func_80210068(gSubDlCursor);
                }
            } else if (temp_v1 & 0x10) {
                drawHudRequestIcons(1, 0x42C60000);
            }
        }
    }
}
