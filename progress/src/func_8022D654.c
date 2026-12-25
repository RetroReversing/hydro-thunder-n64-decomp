void drawHudSprite(s32 *, f32, f32, f32, s32, f32);
void drawHudCornerIcons(s32, s32);
extern s32 gHudHasItem;
extern s32 gMenuChoice;
extern s32 D_80289D00;
extern s32 *D_80289D04;
extern s32 *D_80289D08;
extern s32 *D_80289D1C;
extern s32 *D_80289D20;
extern s32 *D_80289D24;
extern s32 *D_80289D28;
extern s32 *D_80289D2C;
extern s32 *D_80289D30;
extern s32 *D_80289D34;
extern s32 *D_80289D38;
extern s32 *D_80289D3C;
extern s32 *D_80289D40;
extern s32 *D_80289D44;
extern s32 *D_80289D48;
extern s32 *D_80289D4C;
extern s32 gMemoryTier;

void func_8022D654(void) {
    s32 *var_a0;
    s32 *var_a0_2;
    s32 *var_a0_3;
    s32 *var_a0_4;
    s32 *var_a0_5;
    s32 *var_a0_6;

    drawHudSprite(D_80289D04, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D08, 83.0f, 81.0f, 32000.0f, 0, 1.0f);
    if ((gMenuChoice == 0) && (gHudHasItem != 0)) {
        var_a0 = D_80289D4C;
    } else {
        var_a0 = D_80289D48;
    }
    drawHudSprite(var_a0, 32.0f, 141.0f, 32000.0f, 0, 1.0f);
    if ((gMenuChoice == 1) && (gHudHasItem != 0)) {
        var_a0_2 = D_80289D44;
    } else {
        var_a0_2 = D_80289D40;
    }
    drawHudSprite(var_a0_2, 27.0f, 91.0f, 32000.0f, 0, 1.0f);
    if ((gMenuChoice == 2) && (gHudHasItem != 0)) {
        var_a0_3 = D_80289D20;
    } else {
        var_a0_3 = D_80289D1C;
    }
    drawHudSprite(var_a0_3, 72.0f, 42.0f, 32000.0f, 0, 1.0f);
    if (gMemoryTier >= 2) {
        if ((gMenuChoice == 3) && (gHudHasItem != 0)) {
            var_a0_4 = D_80289D28;
        } else {
            var_a0_4 = D_80289D24;
        }
        drawHudSprite(var_a0_4, 202.0f, 42.0f, 32000.0f, 0, 1.0f);
    } else {
        drawHudSprite(D_80289D2C, 202.0f, 42.0f, 32000.0f, 0, 1.0f);
    }
    if ((gMenuChoice == 4) && (gHudHasItem != 0)) {
        var_a0_5 = D_80289D34;
    } else {
        var_a0_5 = D_80289D30;
    }
    drawHudSprite(var_a0_5, 246.0f, 92.0f, 32000.0f, 0, 1.0f);
    if ((gMenuChoice == 5) && (gHudHasItem != 0)) {
        var_a0_6 = D_80289D3C;
    } else {
        var_a0_6 = D_80289D38;
    }
    drawHudSprite(var_a0_6, 242.0f, 142.0f, 32000.0f, 0, 1.0f);
    drawHudCornerIcons(D_80289D00, 0);
}
