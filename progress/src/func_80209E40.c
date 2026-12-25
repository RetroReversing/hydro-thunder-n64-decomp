typedef struct { u16 button; s16 stickX; u16 stickY; } PadState;
s32 getNewlyPressedButtons(s32, s32);
extern PadState D_802C1008[];
extern u16 gSlotFlagTable[];
extern u16 D_8025F54C[];
extern u16 gPadButtons[];
extern s16 gStickScrollAxis[];
extern u16 D_8025F564[];

void func_80209E40(s32 arg0) {
    f32 x;

    gSlotFlagTable[arg0] = D_802C1008[arg0].button;
    gPadButtons[arg0] = getNewlyPressedButtons(gSlotFlagTable[arg0], D_8025F54C[arg0]);
    D_8025F54C[arg0] = gSlotFlagTable[arg0];
    x = (f32) D_802C1008[arg0].stickX / 80.0;
    if ((x >= -0.01f) & (x <= 0.01f)) {
        x = 0.0f;
    } else if (x < 0.0f) {
        x = -(x * x);
    } else {
        x = x * x;
    }
    gStickScrollAxis[arg0] = x * 80.0;
    D_8025F564[arg0] = D_802C1008[arg0].stickY;
}
