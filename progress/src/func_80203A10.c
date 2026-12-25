typedef struct { f32 x, y, z; } Vec3Cam;
typedef struct { u32 w0; u32 w1; } GfxPair;

extern s32 D_8025DEE0;
extern s32 D_8027E340;
extern s32 gCourseIndex;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern GfxPair *gSubDlCursor;
extern s32 D_802CA278;
extern u8 D_8025F628[];
extern s32 hudOffsetY;
extern f32 gHudScaleY;
extern s32 gMenuResult;
extern s32 sEffectTrackCell;

void onFadeUpdated();
void getLocalCameraParams(f32 *, f32 *, f32 *);
void resetCamera(void);
void resetVec3ToDefault(s32);
void updateCameraMode(void);
void func_8020418C(s32, s32);
void updateCycleValues(void);
void drawOwnerViewport(s32, s32, s32, s32);
void updateActiveSlotEntries(void);
void noOpCallbackAlt8(void);
void prepareViewportObjects(void);
void emitSetScissor(void **, s32, s32, s32, s32);
void drawHudByState();
void updateEmitterPosition(s32);
void func_80210068(void **);
void hudDrawFrame(void);
void func_801C5F38(void);

void func_80203A10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Vec3Cam pos;

    D_8025DEE0 = arg0;
    onFadeUpdated(1);
    if (D_8027E340 != 0) {
        getLocalCameraParams(&pos.x, 0, &pos.z);
        resetCamera();
    } else {
        resetVec3ToDefault((s32) &pos);
        updateCameraMode();
    }
    func_8020418C(arg2, arg3);
    updateCycleValues();
    drawOwnerViewport(sEffectTrackCell, 0, 1, arg0);
    updateActiveSlotEntries();
    switch (gCourseIndex) {
    case 5:
        noOpCallbackAlt8();
        break;
    case 0xB:
        prepareViewportObjects();
        break;
    }
    emitSetScissor((void **) &gSubDlCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
    {
        GfxPair *g = gSubDlCursor++;
        g->w0 = 0xDC080008;
        g->w1 = (u32) D_8025F628;
    }
    D_802CA278 = 0;
    hudOffsetY = -(arg3 / gHudScaleY);
    if (gMenuResult >= 3) {
        if (arg0 == 1 || arg0 == 3) {
            D_802CA278 = 0x100;
        }
        if (arg0 == 2 || arg0 == 3) {
            hudOffsetY += 0xF;
        }
    }
    if (gMenuResult == 2) {
        if (arg0 == 1) {
            hudOffsetY += 0xF;
        }
    }
    if (gMenuResult >= 2) {
        hudOffsetY += 0xF;
    }
    drawHudByState(arg0);
    updateEmitterPosition(arg0);
    func_80210068((void **) &gSubDlCursor);
    if (gMenuResult != 1) {
        if (arg1 != 0) {
            return;
        }
    }
    hudDrawFrame();
    func_80210068((void **) &gSubDlCursor);
    if (gMenuResult < 2) {
        func_801C5F38();
    }
}
