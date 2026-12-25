/* Draws the top-left and top-right HUD markers when showMarkers is set; both arms of the last test draw the same third marker. */
void drawHudSprite(s32, f32, f32, f32, s32, f32);
extern s32 D_80289A6C;
extern s32 D_80289A74;
extern s32 D_80289A70;

void drawHudMarkers(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        do {
        drawHudSprite(D_80289A6C, 28.0f, 24.0f, 16000.0f, 0, 1.0f);
        drawHudSprite(D_80289A74, 248.0f, 26.0f, 16000.0f, 0, 1.0f);
        } while (0);
        if (arg0 != 0) {
            drawHudSprite(D_80289A70, 270.0f, 26.0f, 16000.0f, 0, 1.0f);
        } else {
            drawHudSprite(D_80289A70, 270.0f, 26.0f, 16000.0f, 0, 1.0f);
        }
    }
}
