void func_80224E08(f32, f32, s32, s32);
void func_80224E80();
s32 startSoundEffect();
s32 func_801BF4D4();
s32 isSoundTagActive();
s32 func_801DC8F0();
s32 func_80224E30();
s32 func_8022782C();
extern s32 D_80288CE0;
extern u32 D_80288CF4;
extern s32 D_80288CF8;
extern s32 gHudMode;
extern f32 D_80288DB0;
extern s32 D_80288E68;
extern s32 D_80288E6C;
extern s32 D_80288E70;
extern s32 D_80288E74;
extern s32 D_80288E78;
extern s32 gSineIndex;
extern u8 gHighScoreName0[];
extern u8 gHighScoreName1[];
extern u8 gHighScoreName2[];

void func_80227CD8(s32 arg0, s32 arg1) {
    f32 pad[2];
    s32 var_a2;
    s32 var_a3;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    u32 var_a1;

    D_80288CF8 = 3;
    gHudMode = 2;
    D_80288E6C = 0;
    if ((u32) D_80288CF4 < 5U) {
        D_80288E68 = 2;
    } else {
        D_80288E68 = 0;
    }
    if (D_80288E78 != 0) {
        D_80288DB0 = 845.0f;
        func_80224E08(0.0f, 0.4f, 0x3F4CCCCD, 0x3D4CCCCD);
        func_80224E80();
        func_8022782C(0);
        D_80288E70 = 0x29;
        var_a1 = 0;
        if (D_80288CF4 != 0) {
            var_a0 = D_80288CE0 * 0x50;
            do {
                temp_v1 = D_80288E70;
                D_80288E70 = temp_v1 + 9;
                if (*(gHighScoreName0 + var_a0) != 0x20) {
                    D_80288E70 = temp_v1 + 0xA;
                }
                if (*(gHighScoreName1 + var_a0) != 0x20) {
                    D_80288E70 += 1;
                }
                var_a1 += 1;
                if (*(gHighScoreName2 + var_a0) != 0x20) {
                    D_80288E70 += 1;
                }
                var_a0 += 8;
            } while (var_a1 < (u32) D_80288CF4);
        }
        D_80288E74 = 9;
        temp_a0 = (D_80288CF4 * 8) + (D_80288CE0 * 0x50);
        if (*(gHighScoreName0 + temp_a0) != 0x20) {
            D_80288E74 = 0xA;
        }
        if (*(gHighScoreName1 + temp_a0) != 0x20) {
            D_80288E74 += 1;
        }
        var_v0 = (u32) D_80288CF4 < 9U;
        if (*(gHighScoreName2 + temp_a0) != 0x20) {
            D_80288E74 += 1;
            var_v0 = (u32) D_80288CF4 < 9U;
        }
        if (var_v0 == 0) {
            D_80288E74 += 1;
        }
        var_a2 = 0;
        if (gSineIndex & 8) {
            var_a3 = 0x3ECCCCCD;
        } else {
            var_a2 = 0x3F19999A;
            var_a3 = 0x3F800000;
        }
        func_80224E30(D_80288E70, D_80288E74, var_a2, var_a3);
    }
    func_801DC8F0(0);
    if (isSoundTagActive(0x173) != 0) {
        func_801BF4D4(0x173, 0x3F000000);
    }
    startSoundEffect(0x40000176, 0xAF, 0x50, 0, 0x7F);
}
