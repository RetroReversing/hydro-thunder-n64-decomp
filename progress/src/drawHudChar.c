void drawHudText(s32, s32, s8 *);
extern s8 gHudTextBuffer;
extern s8 D_8027E421;

/* Draws one character at (x, y) by storing it in the shared HUD text buffer as a one-character string and drawing that string. */ void drawHudChar(s32 x, s32 y, s8 ch) {
    s8 *textBuf;

    textBuf = &gHudTextBuffer;
    *textBuf = ch;
    D_8027E421 = 0;
    drawHudText(x, y, textBuf);
}
