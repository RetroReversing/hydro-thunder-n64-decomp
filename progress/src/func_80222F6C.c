void updateCameraMode(void);
void resetVec3ToDefault(s32 dst);
s32 func_80206740(u32 bankIndex);
void setHudDrawMode(s32 mode);
void drawHudText(f32, f32, s32);
void selectTableByFlags(s32, s32, s32, s32);
void drawOwnerViewport(s32, s32, s32, s32);
extern f32 hudTextScale;
extern s32 D_80262DA0;
extern s32 D_8026325C[];
extern f32 sTrackWindowStart;
extern s32 sTrackWindowActive;
extern s32 sEffectTrackCell;
extern f32 hudTimerX;
extern f32 D_802C8B94;

void func_80222F6C(void) {
    f32 pos[3];
    f32 x;
    u32 i;

    resetVec3ToDefault((s32) pos);
    updateCameraMode();
    drawOwnerViewport(sEffectTrackCell, 0, 0, D_80262DA0);
    if (sTrackWindowActive != 0) {
        func_80206740(4);
        setHudDrawMode(0xD);
        x = sTrackWindowStart;
        for (i = 1; i < 0x90; i++) {
            if (D_8026325C[i] != 0) {
            if (x > -25.0f && x < D_802C8B94 + 25.0f) {
                if (D_8026325C[i - 1] != 0) {
                    switch (i) {
                    case 0x49:
                    case 0x87:
                    case 0x88:
                    case 0x89:
                        selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
                        break;
                    default:
                        selectTableByFlags(0, 0, 0xFF, 0x64);
                        break;
                    }
                    hudTextScale = 0.35f;
                } else {
                    selectTableByFlags(0, 0xFF, 0xFF, 0xFF);
                    hudTextScale = 0.4f;
                }
                drawHudText(hudTimerX, x, D_8026325C[i]);
            }
            }
            x += 26.0f;
        }
    }
}
