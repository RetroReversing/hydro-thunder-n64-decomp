typedef struct {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    u8 unk3;
    s16 unk4[20];
    s32 *unk2C[2];
    s32 *unk34;
    s32 *unk38[2];
    f32 unk40;
    f32 unk44;
} Item;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Rec;

void drawHudSprite(s32 *sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5);
extern s32 gMenuResult;
extern Rec D_8026A964[];
extern s32 D_802899E8;
extern s32 *D_80289A40[];
extern s32 *D_80289A58[];
extern s32 D_80289CC4;
extern u32 gSineIndex;

void func_8022C9EC(Item *item, s32 arg1) {
    u32 sel;
    s32 type;

    sel = item->unk3;
    if (item->unk1 != 0) {
        if (arg1 != 0) {
            if (D_802899E8 != 0) {
                drawHudSprite(item->unk2C[1], item->unk40, item->unk44, 2000.0f, 0, 1.15f);
            } else {
                drawHudSprite(item->unk2C[0], item->unk40, item->unk44, 2000.0f, 0, 1.05f);
            }
        } else {
            drawHudSprite(item->unk2C[sel], item->unk40, item->unk44, 2000.0f, 0, 1.15f);
        }
        sel &= 0xFFFF;
        drawHudSprite(item->unk38[sel], 107.0f, 156.0f, 2000.0f, 0, 1.1f);
        if (gSineIndex % 23 < 13) {
            if (gMenuResult >= 2) {
                drawHudSprite(D_80289A58[gMenuResult - D_80289CC4], 126.0f, 120.0f, 4000.0f, 0, 1.2f);
            } else {
                type = D_8026A964[item->unk4[sel]].unk0;
                switch (type) {
                case 0:
                case 1:
                    drawHudSprite(D_80289A40[type], 139.0f, 120.0f, 4000.0f, 0, 1.2f);
                    break;
                case 2:
                    drawHudSprite(D_80289A40[type], 126.0f, 120.0f, 4000.0f, 0, 1.2f);
                    break;
                case 3:
                    drawHudSprite(D_80289A40[type], 135.5f, 120.0f, 4000.0f, 0, 1.2f);
                    break;
                case 4:
                    drawHudSprite(D_80289A40[type], 130.5f, 120.0f, 4000.0f, 0, 1.2f);
                    break;
                }
            }
        }
    } else {
        if (item->unk0 == 0 && item->unk34 != 0) {
            drawHudSprite(item->unk34, item->unk40, item->unk44, 2000.0f, 0, 1.0f);
        } else {
            drawHudSprite(item->unk2C[0], item->unk40, item->unk44, 2000.0f, 0, 1.0f);
        }
    }
}
