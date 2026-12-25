extern s8 gTrackLoadFailed;
extern s8 D_802888F1;
extern s16 D_802888F2;
extern u16 D_802888F4;
extern u16 D_802888F8;
extern u16 D_802888FA;
void selectEffectTrack(s32 slot, u32 mode);

void func_80224744(void) {
    if (gTrackLoadFailed != 0 && D_802888F2 != -1) {
        switch (D_802888F8) {
        case 0x10:
            D_802888F4++;
            if ((D_802888F4 & 3) == 3) {
                D_802888F1 = !D_802888F1;
            }
            if (D_802888F4 == 0x7D || D_802888F4 == 0x177) {
                D_802888F2 = 2;
                selectEffectTrack(D_802888FA, 1);
            } else if (D_802888F4 == 0xFA) {
                D_802888F2 = 1;
                selectEffectTrack(D_802888FA, 0);
            } else if (D_802888F4 == 0x1F4) {
                D_802888F2 = 3;
                selectEffectTrack(D_802888FA, 2);
            } else if (D_802888F4 > 0x270) {
                D_802888F2 = -1;
            }
            break;
        case 0x12:
            break;
        case 0x11:
            D_802888F4++;
            break;
        }
    }
}
