typedef struct { f32 x, y; } HudPoint;
typedef struct { f32 x, y, z; } HudPos;
typedef struct { u8 bytes[0x98]; } HudNode;

void saveViewportSlot(s32 slot);
void drawHudSprite(s32 *sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5);
s32 getGlyphWord(s32 ch);
void drawHudIcons(s32 unused, s32 showIcons, s32 showCounters);
void *initCamera(void *camera, f32 x, f32 y, f32 z, s32 targetX, s32 targetY, s32 targetZ);
s32 refreshCameraMatrices(s32 camera);
void matrixPushConcat(s32 op);
s32 drawPartList(void *partList, s32 arg1, s32 drawParam);
s32 drawCameraViewport();
s32 drawOwnerViewport();
void *initScaleNode(void *node, f32 scale);
void *func_80230360(void *node, s32 angle, f32 x, f32 y, f32 z);
s32 matrixPopN();

extern s32 D_80259CF4;
extern s32 D_80259CF8;
extern s32 D_80259CFC;
extern s32 D_80259D00;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern HudPos D_802715D0[];
extern HudPoint D_802715F4[];
extern u8 D_802716A0[];
extern s32 D_80288CE8;
extern u8 sEntryInitial0[];
extern s32 D_80288CF8;
extern u8 D_80288D00[];
extern s32 D_80288DA0;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 x, y, z; } Vec3i;
extern Vec3i D_80288DA4;
extern Vec3f D_80288DB0;
extern s32 D_80288DC0;
extern u8 D_80288DC8[];
extern s32 *D_80288EA0;
extern s32 *D_80288EBC;
extern s32 *D_80288EC0;
extern s32 sEffectTrackCell;

void func_80226FE8(s32 arg0) {
    HudNode node;
    void *glyph;
    u32 i;

    D_80259D00 = 0xFF;
    D_80259CFC = 0xFF;
    D_80259CF8 = 0xFF;
    D_80259CF4 = 0xFF;
    initCamera(D_80288D00, D_80288DB0.x, D_80288DB0.y, D_80288DB0.z, D_80288DA4.x, D_80288DA4.y, D_80288DA4.z);
    refreshCameraMatrices((s32) D_80288D00);
    D_8025F604 = -10.0f;
    D_8025F608 = 15.0f;
    D_8025F60C = 250.0f;
    drawCameraViewport();
    sEffectTrackCell = 0;
    for (i = 0; i < 4; i++) {
        saveViewportSlot(i);
    }
    drawOwnerViewport(D_80288DA0, 0, 0, -1);
    drawHudIcons(arg0, 1, 1);
    drawHudSprite(D_80288EA0, 80.0f, 28.0f, 16000.0f, 0, 0.95f);
    for (i = 0; i < 3; i++) {
        if (i == D_80288CF8 && D_80288DC0 != 0) {
            drawHudSprite(D_80288EC0, D_802715F4[i].x - 4.0f, D_802715F4[i].y - 4.0f, 16000.0f, 0, 1.5f);
        }
        drawHudSprite(D_80288EBC, D_802715F4[i].x, D_802715F4[i].y, 16000.0f, 0, 1.5f);
    }
    initCamera(D_80288DC8, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    refreshCameraMatrices((s32) D_80288DC8);
    D_80259CF4 = 0x98;
    D_80259CFC = 0xFF;
    D_80259CF8 = 0xFF;
    D_80259D00 = 0xFF;
    for (i = 0; i < 3; i++) {
        if (i != D_80288CF8) {
            if (sEntryInitial0[i] == 0x20) {
                glyph = 0;
            } else {
                glyph = (void *) getGlyphWord(sEntryInitial0[i]);
            }
        } else if (D_80288CE8 < 0x26) {
            glyph = (void *) getGlyphWord(D_802716A0[D_80288CE8]);
        } else {
            glyph = 0;
        }
        if (glyph != 0) {
            initScaleNode(&node, 0.25f);
            matrixPushConcat((s32) &node);
            func_80230360(&node, 0, D_802715D0[i].x, D_802715D0[i].y, D_802715D0[i].z);
            matrixPushConcat((s32) &node);
            drawPartList(glyph, 0xF, 1);
            matrixPopN(2);
        }
    }
}
