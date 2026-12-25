typedef struct { u8 pad0[3]; u8 index; s16 table[2]; u16 mode; } HudBoat;
typedef struct { u8 pad0[0x48]; } Elem48;

void setTimerState(f32, s32); /* matched callee */
void drawHudSprite(s32 *, f32, f32, f32, s32, f32); /* matched callee */
s32 getSlotFlagMask(void); /* matched callee */
void * initCamera(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 refreshCameraMatrices(s32); /* matched callee */
void drawHudSpriteRects(s32, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void drawCameraViewport();
void emitSetScissor(void **, s32, s32, s32, s32);
void drawOwnerViewport(s32, s32, s32, s32);
void drawHudMarkers(s32, s32);
void func_8022C9EC(Elem48 *, s32);
f32 randomFloat01();                                /* extern */
extern s32 gMenuResult;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern s16 D_80263950[];
extern f32 D_80288FB4;
extern f32 hudPulse;
extern s32 D_80288FC4;
extern s32 D_80288FCC;
extern HudBoat *D_80289364;
extern Elem48 D_80289368[];
extern u8 D_80289718[];
extern s32 D_802897B8;
typedef struct { s32 x, y, z; } V3i;
extern V3i D_802897C8;
extern s32 *D_80289A28;
extern s32 *D_80289BEC[];
extern s32 *D_80289BF0[];
extern s32 *D_80289BF4[];
extern s32 *D_80289C3C;
extern s32 *D_80289C70;
extern s32 *D_80289C74;
extern s32 gScreenWidth;
extern s32 sEffectTrackCell;
extern s32 gScreenHeight;
extern void *gSubDlCursor;

/* Draws one player's race HUD view: sets the camera and scissor, draws the track, markers, place sprite and the thirteen boat icons, and pulses the HUD scale. */
/* Draws one player's race HUD view: sets the camera and scissor, draws the track, markers, place sprite and the thirteen boat icons, and pulses the HUD scale. */ void drawPlayerRaceView(s32 arg0, s32 arg1) {
    s32 savedMenuResult = gMenuResult;
    u32 i;
    s32 slotMask;

    initCamera(D_80289718, D_802897C8.x, D_802897C8.y, D_802897C8.z, D_802897B8, 0x11C7, 0);
    emitSetScissor(&gSubDlCursor, 0x5B, 0x53, 0xE8, 0xA8);
    D_8025F604 = D_80263950[D_80289364->table[D_80289364->index]];
    D_8025F608 = 15.0f;
    D_8025F60C = 8000.0f;
    drawCameraViewport();
    refreshCameraMatrices((s32) D_80289718);
    drawOwnerViewport(sEffectTrackCell, 0, 0, -1);
    emitSetScissor(&gSubDlCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
    drawHudSprite(D_80289A28, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    drawHudMarkers(arg1, arg0);
    switch (D_80289364->mode) {
    case 0:
        drawHudSpriteRects((s32) D_80289C3C, 86.0f, 81.0f, 8000.0f, 0, 1.0f, 0, 0, 0, *D_80289C3C);
        break;
    case 1:
        drawHudSpriteRects((s32) D_80289C3C, 86.0f, 81.0f, 8000.0f, 0, 1.0f, 0, 0, 2, *D_80289C3C);
        break;
    case 2:
        drawHudSpriteRects((s32) D_80289C3C, 86.0f, 81.0f, 8000.0f, 0, 1.0f, 0, 0, 1, *D_80289C3C);
        break;
    case 3:
        drawHudSpriteRects((s32) D_80289C3C, 86.0f, 81.0f, 8000.0f, 0, 1.0f, 0, 0, 3, *D_80289C3C);
        break;
    }
    for (i = 0; i < 13; i++) {
        func_8022C9EC(&D_80289368[i], arg0);
    }
    if (D_80289364->mode == 2) {
        if (hudPulse < 1.0f) {
            hudPulse += 0.15f;
            if (hudPulse > 1.0f) {
                hudPulse = 1.0f;
            }
        } else {
            hudPulse = randomFloat01() * 0.1f + 1.0f;
        }
    } else if (hudPulse != 0.0f) {
        hudPulse -= 0.15f;
        if (hudPulse <= 0.01f) {
            hudPulse = 0.0f;
        }
    }
    if (D_80288FC4 != 0) {
        drawHudSprite(D_80289C70, 143.0f, -175.0f, 1000.0f, 0, 0.5f);
    }
    if (D_80288FCC != 0) {
        drawHudSprite(D_80289C74, 108.0f, -175.0f, 1000.0f, 0, 0.5f);
    }
    slotMask = getSlotFlagMask();
    if (!(slotMask & 0x1C)) {
        drawHudSprite(D_80289BEC[0], 20.0f, 69.0f, 8000.0f, 0, 1.0f);
    }
    if (!(slotMask & 0x700)) {
        drawHudSprite(D_80289BF0[0], 245.0f, 69.0f, 8000.0f, 0, 1.0f);
    }
    if (!(slotMask & 0x1803)) {
        drawHudSprite(D_80289BF4[0], 76.0f, 177.0f, 8000.0f, 0, 1.0f);
    }
    if (arg0 == 0) {
        setTimerState(D_80288FB4, 0);
    }
    gMenuResult = savedMenuResult;
}
