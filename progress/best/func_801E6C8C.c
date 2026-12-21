s32 setHudElement();
f32 randomFloat01();
s32 func_80232AFC();
extern char D_802593A8[];
extern char D_80259BA8[];
extern f32 D_8027B430;
extern f32 D_8027B434;
extern s32 D_8027B43C;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gSineIndex;
extern char gSineTable[];

void func_801E6C8C(s32 arg0, s32 arg1, f32 arg2) {
    volatile u64 scratch[4];
    f32 var_fs0;
    s32 temp_a2;

    var_fs0 = arg2;
    if (var_fs0 != 1.0f) {
        var_fs0 += var_fs0 * *(f32 *)(gSineTable + ((gSineIndex << 0xA) & 0x3C00)) * randomFloat01(arg0, arg1) * 0.45f;
        if (var_fs0 > 1.0f) {
            var_fs0 = 1.0f;
        }
    }
    do { temp_a2 = D_8027B43C + func_80232AFC(0x2B67, 0xB91F); } while (0);
    do { D_8027B43C = temp_a2; } while (0);
    if (var_fs0 < 0.0f) {
        var_fs0 = 0.0f;
    }
    setHudElement(6, D_802593A8, D_80259BA8, 0x40, 0x40, (s32) (D_8027B430 * gHudScaleX), (s32) (D_8027B434 * gHudScaleY) - 2, -0x20, 0x20, 0x20, -0x20, temp_a2, (s32) (var_fs0 * 255.0f));
}
