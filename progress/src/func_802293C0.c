typedef struct { u8 pad0; u8 selected; u8 pad2[2]; u8 index; u8 pad5; s16 id; u8 pad8[8]; s32 value; u8 pad14[0x30]; } TrackEntry;
typedef struct { u8 pad0; u8 selected; u8 pad2; u8 index; s16 idA; s16 idB; u8 pad8[0x1C]; s32 valueA; s32 valueB; u8 pad2C[0x1C]; } BoatEntry;
s32 func_801BF4D4(s32, f32);
s32 startSoundEffect(u32, u32, u32, u32, u32);
extern s32 D_80288F78;
extern s32 D_80288FB8;
extern s32 D_80288FBC;
extern TrackEntry *D_80288FE8;
extern TrackEntry D_80288FF0[];
extern BoatEntry *D_80289364;
extern BoatEntry D_80289368[];
extern s32 gHudEvent;
extern s32 gMenuResult;

void func_802293C0(s32 arg0) {
    u32 i;

    if (D_80288F78 == 0) {
        return;
    }
    switch ((u32) gHudEvent) {
    case 0:
    case 1:
        D_80288FE8->selected = 0;
        for (i = 0; i < 13; i++) {
            if (D_80288FF0[i].id == arg0) {
                D_80288FE8 = &D_80288FF0[i];
                D_80288FE8->selected = 1;
                D_80288FE8->index = 0;
                startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                func_801BF4D4(0x172, 0.55f);
                D_80288FB8 = 1;
                D_80288FBC = D_80288FE8->value;
                return;
            }
        }
        break;
    case 2:
    case 3:
        D_80289364->selected = 0;
        for (i = 0; i < 13; i++) {
            if (D_80289368[i].idA == arg0) {
                D_80289364 = &D_80289368[i];
                D_80289364->selected = 1;
                D_80289364->index = 0;
                startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                func_801BF4D4(0x172, 0.55f);
                D_80288FB8 = 1;
                D_80288FBC = D_80289364->valueA;
                func_801BF4D4(0x40000164, 0.75f);
                break;
            }
            if (D_80289368[i].idB == arg0) {
                D_80289364 = &D_80289368[i];
                D_80289364->selected = 1;
                D_80289364->index = 1;
                startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                func_801BF4D4(0x172, 0.55f);
                D_80288FB8 = 1;
                D_80288FBC = D_80289364->valueB;
                break;
            }
        }
        if (gMenuResult >= 2) {
            D_80288FBC = 0;
        }
        break;
    }
}
