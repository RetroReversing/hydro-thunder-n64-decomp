#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#endif

void saveViewportSlot(s32);
void drawHudSprite(s32 *, f32, f32, f32, s32, f32);
s32 func_80206740(u32);
void setHudDrawMode(s32);
void drawHudText(f32, f32, u8 *);
void selectTableByFlags(s32, s32, s32, s32);
M2C_UNK drawCameraViewport();
M2C_UNK drawOwnerViewport(s32, M2C_UNK, M2C_UNK, M2C_UNK);
void *initCamera(void *, s32, s32, f32, s32, s32, s32);
s32 refreshCameraMatrices(s32);
extern f32 hudTextScale;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern u8 D_80271958[];
extern u8 D_80271968[];
extern u8 D_80271974[];
extern u8 D_80271984[];
extern s32 D_80288CE0;
extern u32 gHudMode;
extern M2C_UNK D_80288D00;
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern u32 D_80288DA8;
extern s32 D_80288DAC;
typedef struct { s32 x, y; } HudPair;
extern HudPair D_80288DB0;
extern f32 D_80288DB8;
extern s32 *gHudIconLeft;
extern s32 *gHudCounterB;
extern s32 *gHudCounterA;
extern s32 *D_80288EC4;
extern s32 *D_80288EC8;
extern s32 *D_80288ED0[];
extern s32 sEffectTrackCell;

void func_80227390(void) {
    s32 var_s0;
    initCamera(&D_80288D00, D_80288DB0.x, D_80288DB0.y, D_80288DB8 + 20.0f, D_80288DA4, D_80288DA8 <= 0x3FF2 ? D_80288DA8 : 0x3FF2, D_80288DAC);
    refreshCameraMatrices((s32)&D_80288D00);
    D_8025F604 = -30.0f;
    D_8025F608 = 15.0f;
    D_8025F60C = 250.0f;
    var_s0 = 0;
    drawCameraViewport();
    sEffectTrackCell = 0;
    do {
        saveViewportSlot(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
    drawOwnerViewport(D_80288DA0, 0, 0, -1);
    drawHudSprite(D_80288EC4, 72.0f, 16.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80288EC8, 96.0f, 24.0f, 16000.0f, 0, 1.0f);
    drawHudSprite(D_80288ED0[D_80288CE0], 96.0f, 34.0f, 8000.0f, 0, 1.0f);
    switch (gHudMode) {
    case 2:
    case 3:
        drawHudSprite(gHudCounterA, 32.0f, 198.0f, 16000.0f, 0, 1.0f);
        drawHudSprite(gHudCounterB, 184.0f, 198.0f, 16000.0f, 0, 1.0f);
        func_80206740(4);
        setHudDrawMode(0xD);
        hudTextScale = 0.33f;
        selectTableByFlags(0, 0xFF, 0x80, 0);
        drawHudText(160.0f, 370.0f, D_80271958);
        drawHudText(410.0f, 370.0f, D_80271968);
        break;
    case 5:
        drawHudSprite(gHudIconLeft, 32.0f, 196.0f, 16000.0f, 0, 1.0f);
        drawHudSprite(gHudCounterA, 202.0f, 198.0f, 16000.0f, 0, 1.0f);
        func_80206740(4);
        setHudDrawMode(0xD);
        hudTextScale = 0.33f;
        selectTableByFlags(0, 0xFF, 0x80, 0);
        drawHudText(195.0f, 370.0f, D_80271974);
        drawHudText(430.0f, 370.0f, D_80271984);
        break;
    }
}
