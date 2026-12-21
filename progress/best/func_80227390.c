#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#endif

M2C_UNK func_801DFEC0(s32);
M2C_UNK drawHudSprite(s32, f32, f32, f32, s32, f32);
M2C_UNK func_80206740(M2C_UNK);
M2C_UNK func_8020684C(M2C_UNK);
M2C_UNK drawHudText(f32, f32, M2C_UNK *);
M2C_UNK func_80206E7C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK drawCameraViewport();
M2C_UNK func_8021E6CC(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK initCamera(M2C_UNK *, s32, s32, f32, s32, u32, s32);
M2C_UNK refreshCameraMatrices(M2C_UNK *);
extern f32 D_8025E018;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern M2C_UNK D_80271958;
extern M2C_UNK D_80271968;
extern M2C_UNK D_80271974;
extern M2C_UNK D_80271984;
extern s32 D_80288CE0;
extern u32 gHudMode;
extern M2C_UNK D_80288D00;
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern u32 D_80288DA8;
extern s32 D_80288DAC;
extern s32 D_80288DB0;
extern s32 D_80288DB4;
extern f32 D_80288DB8;
extern s32 gHudIconLeft;
extern s32 gHudCounterB;
extern s32 gHudCounterA;
extern s32 D_80288EC4;
extern s32 D_80288EC8;
extern M2C_UNK D_80288ED0;
extern s32 sEffectTrackCell;

void func_80227390(void) {
    M2C_UNK *var_a2;
    f32 var_fa0;
    s32 var_s0;
    u32 var_v1;

    var_v1 = D_80288DA8;
    if (var_v1 >= 0x3FF3U) {
        var_v1 = 0x3FF2;
    }
    initCamera(&D_80288D00, D_80288DB0, D_80288DB4, D_80288DB8 + 20.0f, D_80288DA4, var_v1, D_80288DAC);
    refreshCameraMatrices(&D_80288D00);
    D_8025F604 = -30.0f;
    D_8025F608 = 15.0f;
    D_8025F60C = 250.0f;
    var_s0 = 0;
    drawCameraViewport();
    sEffectTrackCell = 0;
    do {
        func_801DFEC0(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
    func_8021E6CC(D_80288DA0, 0, 0, -1);
    drawHudSprite(D_80288EC4, 72.0f, 16.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80288EC8, 96.0f, 24.0f, 16000.0f, 0, 1.0f);
    drawHudSprite(*(&D_80288ED0 + D_80288CE0), 96.0f, 34.0f, 8000.0f, 0, 1.0f);
    if ((u32) gHudMode >= 2U) {
        if ((u32) gHudMode < 4U) {
            drawHudSprite(gHudCounterA, 32.0f, 198.0f, 16000.0f, 0, 1.0f);
            drawHudSprite(gHudCounterB, 184.0f, 198.0f, 16000.0f, 0, 1.0f);
            func_80206740(4);
            func_8020684C(0xD);
            D_8025E018 = 0.33f;
            func_80206E7C(0, 0xFF, 0x80, 0);
            drawHudText(160.0f, 370.0f, &D_80271958);
            var_fa0 = 410.0f;
            var_a2 = &D_80271968;
        } else {
            if (gHudMode != 5) {
                return;
            }
            drawHudSprite(gHudIconLeft, 32.0f, 196.0f, 16000.0f, 0, 1.0f);
            drawHudSprite(gHudCounterA, 202.0f, 198.0f, 16000.0f, 0, 1.0f);
            func_80206740(4);
            func_8020684C(0xD);
            D_8025E018 = 0.33f;
            func_80206E7C(0, 0xFF, 0x80, 0);
            drawHudText(195.0f, 370.0f, &D_80271974);
            var_fa0 = 430.0f;
            var_a2 = &D_80271984;
        }
        drawHudText(var_fa0, 370.0f, var_a2);
    }
}
