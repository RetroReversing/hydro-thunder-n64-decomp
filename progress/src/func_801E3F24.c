void setHudState(s32);
void noOpHudResetHook(void);
void func_801E4134(f32, f32, f32, f32);
extern f32 D_80258AE0[];
extern f32 D_80258B00[];
extern f32 D_80258B20[];
extern s32 gMenuResult;
extern f32 D_8027B330;
extern f32 gHudOriginX;
extern f32 gHudOriginY;
extern f32 D_8027B340;
extern f32 D_8027B344;
extern s32 D_8027B388;
extern s32 D_8027B39C;
extern s32 D_8027B3A0;
extern s32 D_8027B3A8;
extern s32 D_8027B3AC;
extern s32 D_8027B3B0;
extern s32 D_8027B3B4;
extern s32 D_8027B3B8;
extern s32 D_8027B3BC;
extern s32 D_8027B3C0;
extern s32 D_8027B3C4;
extern s32 D_8027B3C8;
extern f32 D_8027B3CC;
extern s32 D_8027B3D4;
extern s32 D_8027B3D8;
extern f32 gHudPhase;
extern s16 D_8027B3E0;
extern s16 D_8027B3E2;
extern s16 D_8027B3E4;
extern s16 D_8027B3E6;
extern s32 gHudReady;
extern s32 D_8027B3EC;
extern s32 D_8027B3F0;
extern s32 D_8027B3F4;
extern f32 D_8027B3F8;
extern s32 D_8027B3FC;
extern f32 *D_802D1C9C;

void func_801E3F24(void) {
    f32 *var_a0;
    f32 *var_v0;
    s32 *var_v1_2;
    u32 var_a0_2;
    u32 var_v1;
    f32 fo;
    s32 kk;
    f32 fz;

    kk = gMenuResult;
    {
        f32 z0 = 0.0f;
        gHudOriginY = z0;
        gHudOriginX = z0;
    }
    if (kk < 2) {
        D_802D1C9C = D_80258AE0;
    } else if (kk == 2) {
        D_802D1C9C = D_80258B00;
    } else {
        D_802D1C9C = D_80258B20;
    }
    var_a0 = D_802D1C9C;
    var_v1 = 0;
    do {
        *(f32 *)((s8 *)&D_8027B340 + var_v1) = var_a0[0];
        *(f32 *)((s8 *)&D_8027B344 + var_v1) = var_a0[1];
        var_v1 += 8;
        var_a0 += 2;
    } while (var_v1 < 0x20U);
    fz = 0.0f;
    fo = 1.0f;
    func_801E4134(fo, fo, fo, fz);
    var_a0_2 = 0;
    var_v1_2 = &D_8027B388;
    D_8027B3B4 = 0x5D12;
    D_8027B3B0 = 0x5D12;
    D_8027B3AC = 0x5D12;
    D_8027B3A8 = 0x5D12;
    D_8027B3C4 = 0x65AA;
    D_8027B3C0 = 0x65AA;
    D_8027B3BC = 0x65AA;
    D_8027B3B8 = 0x65AA;
    gHudReady = 1;
    D_8027B3F0 = 6;
    D_8027B3E6 = 0x4000;
    D_8027B3E4 = 0x4000;
    D_8027B3E2 = 0x4000;
    D_8027B3E0 = 0x4000;
    D_8027B330 = fo;
    D_8027B3C8 = 0;
    D_8027B3CC = fo;
    D_8027B3D4 = 0;
    D_8027B3D8 = 0;
    gHudPhase = fz;
    D_8027B3EC = 0;
    D_8027B3F4 = 0x21B0;
    D_8027B3F8 = fz;
    D_8027B3FC = 0;
    do {
        *var_v1_2 = 0;
        var_a0_2 += 1;
        var_v1_2 += 1;
    } while (var_a0_2 < 5U);
    D_8027B39C = 0;
    D_8027B3A0 = 0;
    noOpHudResetHook();
    setHudState(0);
}
