#define OFF(p, n) (*(s32 *)((char *)(p) + (n)))
#define OFFF(p, n) (*(f32 *)((char *)(p) + (n)))
void drawHudSprite();
extern char D_8025EB16[];
extern s32 gMenuResult;
extern s32 D_802899E8;
extern s32 D_80289A40[];
extern s32 D_80289AA8;
extern s32 D_80289C78;
extern s32 D_80289C7C;
extern s32 D_80289C80[];
extern s32 gSineIndex;

void drawRacerHudEntry(void *arg0, s32 arg1) {
    f32 var_a1;
    f32 var_a1_2;
    f32 var_a1_3;
    f32 var_a2;
    f32 var_a2_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    u16 temp_a0;
    u32 temp_v1;

    if (*(s8 *) ((char *) arg0 + 1) != 0) {
        drawHudSprite(OFF(arg0, 0x18), 97.0f, 93.0f, 0x45FA0000, 0, 1.0f);
        if ((u32) (gSineIndex % 23) < 0xDU) {
            temp_a0 = *(u16 *) (D_8025EB16 + *(s16 *) ((char *) arg0 + 6) * 0x38);
            temp_v1 = temp_a0 & 0xFFFF;
            switch (temp_v1) {
            case 0:
            case 1:
                var_a1 = 139.0f;
block_8:
                drawHudSprite(D_80289A40[temp_a0], var_a1, 120.0f, 0x457A0000, 0, 1.2f);
                break;
            case 2:
                var_a1 = 126.0f;
                goto block_8;
            case 3:
                var_a1 = 135.5f;
                goto block_8;
            case 4:
                var_a1 = 130.5f;
                goto block_8;
            }
        }
        if (arg1 != 0) {
            if (D_802899E8 != 0) {
                var_a0 = OFF(arg0, 0x20);
            } else {
                var_a0 = OFF(arg0, 0x24);
            }
            drawHudSprite(var_a0, OFFF(arg0, 0x3C), OFFF(arg0, 0x40), 0x44FA0000);
            var_a1_2 = OFFF(arg0, 0x3C) + 12.0f;
            var_a2 = OFFF(arg0, 0x40) + 9.0f;
        } else {
            if (gSineIndex & 2) {
                var_a0_2 = OFF(arg0, 0x24);
            } else {
                var_a0_2 = OFF(arg0, 0x20);
            }
            drawHudSprite(var_a0_2, OFFF(arg0, 0x3C), OFFF(arg0, 0x40), 0x44FA0000);
            var_a1_2 = OFFF(arg0, 0x3C) + 12.0f;
            var_a2 = OFFF(arg0, 0x40) + 9.0f;
        }
        drawHudSprite(OFF(arg0, 0x2C), var_a1_2, var_a2, 0x447A0000);
        if (*(u8 *) arg0 & 2) {
            if (gMenuResult < 2) {
                drawHudSprite(D_80289C78, 107.0f, 156.0f, 0x44FA0000, 0, 1.1f);
            }
            var_a0_3 = D_80289AA8;
            var_a1_3 = OFFF(arg0, 0x3C);
            var_a2_2 = OFFF(arg0, 0x40);
            goto block_30;
        }
        if ((*(s8 *) ((char *) arg0 + 2) != -1) && (gMenuResult < 2)) {
            drawHudSprite(D_80289C7C, 107.0f, 156.0f, 0x44FA0000, 0, 1.1f);
            var_a1_3 = 174.0f;
            var_a0_3 = D_80289C80[*(s8 *) ((char *) arg0 + 2)];
            var_a2_2 = 156.0f;
            goto block_30;
        }
    } else if (*(s8 *) arg0 != 0) {
        drawHudSprite(OFF(arg0, 0x24), OFFF(arg0, 0x3C), OFFF(arg0, 0x40), 0x44FA0000, 0x3F800000);
        drawHudSprite(OFF(arg0, 0x2C), OFFF(arg0, 0x3C) + 12.0f, OFFF(arg0, 0x40) + 9.0f, 0x447A0000, 0, 1.0f);
        if (*(u8 *) arg0 & 2) {
            var_a1_3 = OFFF(arg0, 0x3C);
            var_a2_2 = OFFF(arg0, 0x40);
            var_a0_3 = D_80289AA8;
            goto block_30;
        }
    } else {
        var_a0_3 = OFF(arg0, 0x28);
        var_a1_3 = OFFF(arg0, 0x3C);
        var_a2_2 = OFFF(arg0, 0x40);
block_30:
        drawHudSprite(var_a0_3, var_a1_3, var_a2_2, 0x44FA0000);
    }
}
