typedef struct { u32 ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent; } ViCommon;
typedef struct { u32 origin, yScale, vStart, vBurst, vIntr; } ViField;
typedef struct { u32 type; ViCommon comRegs; ViField fldRegs[2]; } ViMode;

void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void setScreenVisible(s32);
extern s32 D_8025F51C;
extern ViMode D_80265F30;
extern f32 D_802BA5B4;
extern ViMode D_802CBC20;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gScreenHeight;
extern s32 gScreenWidth;
extern ViMode gViModeTable[];
extern s32 osTvType;

void func_802092FC(void) {
    ViMode *mode;
    s32 index;

    if (D_8025F51C != 0) {
        D_802CBC20 = D_80265F30;
        mode = &D_802CBC20;
        D_802CBC20.comRegs.vSync = 0x20C;
        D_802CBC20.fldRegs[0].yScale = 0x800;
        D_802CBC20.fldRegs[1].yScale = 0x800;
        D_802CBC20.fldRegs[0].origin = 0x280;
        D_802CBC20.fldRegs[1].origin = 0x500;
        D_802CBC20.fldRegs[0].vStart = 0x2301FD;
        D_802CBC20.fldRegs[1].vStart = 0x2501FF;
        gScreenHeight = 0x1E0;
    } else {
        switch (osTvType) {
        case 1:
            index = 2;
            break;
        case 0:
            index = 0x10;
            break;
        case 2:
            index = 0x1E;
            break;
        }
        mode = &gViModeTable[index];
        gScreenHeight = 0xF0;
    }
    gScreenWidth = 0x140;
    gHudScaleX = 0.5625f;
    gHudScaleY = 0.52f;
    osViSetMode(mode);
    setScreenVisible(0);
    osViSetSpecialFeatures(0xA2);
    D_802BA5B4 = (f32) gScreenWidth / (f32) gScreenHeight;
}
