void drawHudSprite(s32, s32, s32, s32, s32, f32);
extern s32 gMenuResult;
extern s32 D_8026A964[];
extern s32 D_802899E8;
extern s32 D_80289A40[];
extern s32 D_80289A58[];
extern s32 D_80289CC4;
extern s32 gSineIndex;

void func_8022C9EC(char *arg0, s32 arg1) {
    u32 s1;
    s32 tv;
    f32 sc;

    s1 = (u8)arg0[3];
    if (arg0[1] != 0) {
        if (arg1 != 0) {
            if (D_802899E8 != 0) {
                drawHudSprite(*(s32 *)(arg0 + 0x30), *(s32 *)(arg0 + 0x40), *(s32 *)(arg0 + 0x44), 0x44FA0000, 0, 1.15f);
            } else {
                drawHudSprite(*(s32 *)(arg0 + 0x2C), *(s32 *)(arg0 + 0x40), *(s32 *)(arg0 + 0x44), 0x44FA0000, 0, 1.05f);
            }
        } else {
            drawHudSprite(*(s32 *)(arg0 + (s1 * 4) + 0x2C), *(s32 *)(arg0 + 0x40), *(s32 *)(arg0 + 0x44), 0x44FA0000, 0, 1.15f);
        }
        s1 = s1 & 0xFFFF;
        drawHudSprite(*(s32 *)(arg0 + (s1 * 4) + 0x38), 0x42D60000, 0x431C0000, 0x44FA0000, 0, 1.1f);
        if (gSineIndex % 23U < 13U) {
            if (gMenuResult >= 2) {
                drawHudSprite(D_80289A58[gMenuResult - D_80289CC4], 0x42FC0000, 0x42F00000, 0x457A0000, 0, 1.2f);
            } else {
                tv = D_8026A964[*(s16 *)(arg0 + (s1 * 2) + 4) * 3];
                switch (tv) {
                case 0:
                case 1:
                    drawHudSprite(D_80289A40[tv], 0x430B0000, 0x42F00000, 0x457A0000, 0, 1.2f);
                    break;
                case 2:
                    drawHudSprite(D_80289A40[tv], 0x42FC0000, 0x42F00000, 0x457A0000, 0, 1.2f);
                    break;
                case 3:
                    drawHudSprite(D_80289A40[tv], 0x43078000, 0x42F00000, 0x457A0000, 0, 1.2f);
                    break;
                case 4:
                    drawHudSprite(D_80289A40[tv], 0x43028000, 0x42F00000, 0x457A0000, 0, 1.2f);
                    break;
                }
            }
        }
    } else {
        if ((arg0[0] == 0) && (*(s32 *)(arg0 + 0x34) != 0)) {
            drawHudSprite(*(s32 *)(arg0 + 0x34), *(s32 *)(arg0 + 0x40), *(s32 *)(arg0 + 0x44), 0x44FA0000, 0, 1.0f);
        } else {
            drawHudSprite(*(s32 *)(arg0 + 0x2C), *(s32 *)(arg0 + 0x40), *(s32 *)(arg0 + 0x44), 0x44FA0000, 0, 1.0f);
        }
    }
}
