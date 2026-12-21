/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_801DFEC0();
void drawHudSprite(s32 *, f32, f32, f32, s32, f32); /* matched callee */
s32 func_80224F34();
void drawHudIcons();
void * initCamera();
s32 refreshCameraMatrices();
void matrixPushConcat();
s32 drawPartList();
s32 drawCameraViewport();
s32 func_8021E6CC();
s32 initScaleNode();
s32 func_80230360(s32 *, s32, f32, f32, f32); /* extern */
s32 matrixPopN();
extern s32 D_80259CF4;
extern s32 D_80259CF8;
extern s32 D_80259CFC;
extern s32 D_80259D00;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern char D_802715D0[];
extern char D_802715D4[];
extern char D_802715D8[];
extern f32 D_802715F8;
extern char D_802716A0[];
extern s32 D_80288CE8;
extern char D_80288CED[];
extern s32 D_80288CF8;
extern char D_80288D00[];
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern s32 D_80288DA8;
extern s32 D_80288DAC;
extern s32 D_80288DB0;
extern s32 D_80288DB4;
extern s32 D_80288DB8;
extern s32 D_80288DC0;
extern char D_80288DC8[];
extern s32 *D_80288EA0;
extern s32 *D_80288EBC;
extern s32 *D_80288EC0;
extern s32 sEffectTrackCell;

void func_80226FE8(s32 arg0) {
    s32 sp20;
    char *var_s0;
    char *var_s2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2_2;
    u32 var_s1_2;
    u32 var_s1_3;
    u8 var_a0;

    D_80259D00 = 0xFF;
    D_80259CFC = 0xFF;
    D_80259CF8 = 0xFF;
    D_80259CF4 = 0xFF;
    initCamera(D_80288D00, D_80288DB0, D_80288DB4, D_80288DB8, D_80288DA4, D_80288DA8, D_80288DAC);
    refreshCameraMatrices((s32) &D_80288D00);
    D_8025F604 = -10.0f;
    D_8025F608 = 15.0f;
    D_8025F60C = 250.0f;
    var_s1 = 0;
    drawCameraViewport();
    sEffectTrackCell = 0;
    do {
        func_801DFEC0(var_s1);
        var_s1 += 1;
    } while ((u32) var_s1 < 4U);
    var_s1_2 = 0;
    func_8021E6CC(D_80288DA0, 0, 0, -1);
    drawHudIcons(arg0, 1, 1);
    var_s0 = &D_802715F8;
    var_s2 = &D_802715F8 - 4;
    drawHudSprite(D_80288EA0, 80.0f, 28.0f, 16000.0f, 0, 0.95f);
    do {
        if ((var_s1_2 == D_80288CF8) && (D_80288DC0 != 0)) {
            drawHudSprite(D_80288EC0, *(f32 *)var_s2 - 4.0f, *(f32 *)var_s0 - 4.0f, 16000.0f, 0, 1.5f);
        }
        temp_fv1 = *(f32 *)var_s0;
        var_s0 += 8;
        temp_fv0 = *(f32 *)var_s2;
        var_s2 += 8;
        var_s1_2 += 1;
        drawHudSprite(D_80288EBC, temp_fv0, temp_fv1, 16000.0f, 0, 1.5f);
    } while (var_s1_2 < 3U);
    var_s1_3 = 0;
    var_s2_2 = 0;
    initCamera(D_80288DC8, 0, 0, 0, 0, 0, 0);
    refreshCameraMatrices((s32) &D_80288DC8);
    D_80259CF4 = 0x98;
    D_80259CFC = 0xFF;
    D_80259CF8 = 0xFF;
    D_80259D00 = 0xFF;
    do {
        if (var_s1_3 != D_80288CF8) {
            var_a0 = *(D_80288CED + var_s1_3);
            var_s0_2 = 0;
            if (var_a0 != 0x20) {
                goto block_13;
            }
        } else if (D_80288CE8 < 0x26) {
            var_a0 = *(u8 *)(D_80288CE8 + D_802716A0);
block_13:
            var_s0_2 = func_80224F34((s32) var_a0);
        } else {
            var_s0_2 = 0;
        }
        if (var_s0_2 != 0) {
            initScaleNode(&sp20, 0x3E800000);
            matrixPushConcat((s32) &sp20);
            func_80230360(&sp20, 0, *(D_802715D0 + var_s2_2), *(D_802715D4 + var_s2_2), *(D_802715D8 + var_s2_2));
            matrixPushConcat((s32) &sp20);
            drawPartList(var_s0_2, 0xF, 1);
            matrixPopN(2);
        }
        var_s1_3 += 1;
        var_s2_2 += 0xC;
    } while (var_s1_3 < 3U);
}
