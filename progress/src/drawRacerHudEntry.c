typedef struct {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    u8 unk3;
    s16 unk4;
    s16 unk6[9];
    s32 *unk18[2];
    s32 *unk20[2];
    s32 *unk28;
    s32 *unk2C[4];
    f32 unk3C;
    f32 unk40;
} Entry;
typedef struct {
    u16 unk0;
    u16 unk2[27];
} Rec;

void drawHudSprite(s32 *sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5);
extern Rec D_8025EB16[];
extern s32 gMenuResult;
extern s32 D_802899E8;
extern s32 *D_80289A40[];
extern s32 *D_80289AA8;
extern s32 *D_80289C78;
extern s32 *D_80289C7C;
extern s32 *D_80289C80[];
extern u32 gSineIndex;

/* Draws one racer's HUD entry: portrait, position badge, and the item or power-up icons, with the icons blinking unless steady is set. */ void drawRacerHudEntry(Entry *entry, s32 steady) {
    u16 slot;
    u16 type;

    slot = 0;
    if (entry->unk1 != 0) {
        drawHudSprite(entry->unk18[slot], 97.0f, 93.0f, 8000.0f, 0, 1.0f);
        if (gSineIndex % 23 < 13) {
            type = D_8025EB16[entry->unk6[slot]].unk0;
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
        if (steady != 0) {
            if (D_802899E8 != 0) {
                drawHudSprite(entry->unk20[0], entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
            } else {
                drawHudSprite(entry->unk20[1], entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
            }
            drawHudSprite(entry->unk2C[slot], entry->unk3C + 12.0f, entry->unk40 + 9.0f, 1000.0f, 0, 1.0f);
        } else {
            if (gSineIndex & 2) {
                drawHudSprite(entry->unk20[1], entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
                drawHudSprite(entry->unk2C[slot], entry->unk3C + 12.0f, entry->unk40 + 9.0f, 1000.0f, 0, 1.0f);
            } else {
                drawHudSprite(entry->unk20[0], entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
                drawHudSprite(entry->unk2C[slot], entry->unk3C + 12.0f, entry->unk40 + 9.0f, 1000.0f, 0, 1.0f);
            }
        }
        if (entry->unk0 & 2) {
            if (gMenuResult < 2) {
                drawHudSprite(D_80289C78, 107.0f, 156.0f, 2000.0f, 0, 1.1f);
            }
            drawHudSprite(D_80289AA8, entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
        } else if (entry->unk2 != -1) {
            if (gMenuResult < 2) {
                drawHudSprite(D_80289C7C, 107.0f, 156.0f, 2000.0f, 0, 1.1f);
                drawHudSprite(D_80289C80[entry->unk2], 174.0f, 156.0f, 2000.0f, 0, 1.1f);
            }
        }
    } else if (entry->unk0 != 0) {
        drawHudSprite(entry->unk20[1], entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
        drawHudSprite(entry->unk2C[slot], entry->unk3C + 12.0f, entry->unk40 + 9.0f, 1000.0f, 0, 1.0f);
        if (entry->unk0 & 2) {
            drawHudSprite(D_80289AA8, entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
        }
    } else {
        drawHudSprite(entry->unk28, entry->unk3C, entry->unk40, 2000.0f, 0, 1.0f);
    }
}
