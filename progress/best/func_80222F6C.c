/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateCameraMode();
s32 func_801D86DC();
s32 func_80206740();
s32 func_8020684C();
s32 drawHudText(f32, f32, s32);               /* extern */
s32 func_80206E7C();
s32 func_8021E6CC();
extern f32 D_8025E018;
extern s32 D_80262DA0;
extern s32 D_8026325C;
extern f32 sTrackWindowStart;
extern s32 sTrackWindowActive;
extern s32 sEffectTrackCell;
extern f32 D_802BADB0;
extern f32 D_802C8B94;

void func_80222F6C(void) {
    s32 sp10;
    s32 var_a1;
    s32 var_a3;
    f32 var_fs0;
    f32 var_fv0;
    char *var_s1;
    char *var_s2;
    u32 var_s0;

    func_801D86DC(&sp10);
    updateCameraMode();
    func_8021E6CC(sEffectTrackCell, 0, 0, D_80262DA0);
    if (sTrackWindowActive != 0) {
        func_80206740(4);
        func_8020684C(0xD);
        var_fs0 = sTrackWindowStart;
        var_s0 = 1;
        var_s1 = D_8026325C + 4;
        var_s2 = &D_8026325C;
        do {
            if ((*(s32 *)var_s1 != 0) && (var_fs0 > -25.0f) && (var_fs0 < (D_802C8B94 + 25.0f))) {
                if (*(s32 *)var_s2 != 0) {
                    if (var_s0 != 0x49) {
                        if ((var_s0 >= 0x49U) && (var_s0 < 0x8AU)) {
                            if (var_s0 >= 0x87U) {
                                goto block_10;
                            }
                            goto block_12;
                        }
block_12:
                        var_a1 = 0;
                        var_a3 = 0x64;
                    } else {
block_10:
                        var_a1 = 0xFF;
                        var_a3 = 0xFF;
                    }
                    func_80206E7C(0, var_a1, 0xFF, var_a3);
                    var_fv0 = 0.35f;
                } else {
                    func_80206E7C(0, 0xFF, 0xFF, 0xFF);
                    var_fv0 = 0.4f;
                }
                D_8025E018 = var_fv0;
                drawHudText(D_802BADB0, var_fs0, *(s32 *)var_s1);
            }
            var_s1 += 4;
            var_s2 += 4;
            var_s0 += 1;
            var_fs0 += 26.0f;
        } while (var_s0 < 0x90U);
    }
}
