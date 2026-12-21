s32 drawHudSprite();
s32 drawHudCornerIcons(s32, s32);
extern s32 D_80289D00;
extern s32 D_80289D88;
extern s32 D_80289DC0;
extern s32 D_80289DC4;

void drawHudItemSlot(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a1;
    s32 var_a2;
    s32 var_a0;

    if (arg2 < 0) {
        if (arg3 == 0) {
            var_a1 = 0x43110000;
            var_a0 = *(&D_80289D88 + arg1 * 2);
            var_a2 = arg0;
            goto block_6;
        }
    } else {
        if (arg3 == 0) {
            drawHudSprite(*(&D_80289D88 + arg1 * 2), 0x42600000, arg0, 0x46FA0000, 0, 0x3F800000);
        }
        drawHudSprite(D_80289DC0, 0x432E0000, arg0 + 2, 0x46FA0000, 0, 0x3F800000);
        var_a0 = D_80289DC4;
        var_a1 = (arg2 * 8) + 0xB0;
        var_a2 = arg0;
block_6:
        drawHudSprite(var_a0, var_a1, var_a2, 0x46FA0000);
    }
    drawHudCornerIcons(D_80289D00, 1);
}
