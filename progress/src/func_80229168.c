extern s32 gHudEvent;
extern s32 D_80288F78;
extern u8 *D_80288FE8;
extern u8 *D_80289364;
extern s32 D_80289CC4;
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 gMenuResult;
extern s32 gMenuItemIndices[];

s32 getCombinedPadButtons(void);
u16 getSelectedPadButtons(void);
void func_80228C3C(void);
void initGameModeState(void);
void resetSlotRecordsIfPending(void);
void resetGameModeState(s32);
s32 func_80228D80(s32);
void setHudEvent(s32);
s32 startSoundEffect(u32, u32, u32, u32, u32);

typedef struct {
    u8 pad0[3];
    u8 index;
    s16 modes[1];
} ModeTable;

s16 func_80229168(void) {

    s32 confirm;
    s32 buttons;
    s32 pressed;
    s32 count;

    confirm = 0;
    if (D_80288F78 != 0) {
        buttons = getCombinedPadButtons();
        pressed = getSelectedPadButtons() & 0x8000;
        if (gHudEvent == 0) {
            if (buttons & 0x8000) {
                confirm = pressed = 1;
            }
        } else if (pressed) {
            confirm = 1;
        }
        if (confirm) {
            if (gHudEvent == 0) {
                return *(s16 *)(D_80288FE8 + (D_80288FE8[4] * 2) + 6);
            }
            if (gHudEvent == 2) {
                count = D_80289CC4;
                if (count >= 2) {
                    gMenuItemIndices[gMenuResult - count] = ((ModeTable *)D_80289364)->modes[((ModeTable *)D_80289364)->index];
                    D_80289CC4 = count - 1;
                    startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                } else {
                    gMenuItemIndices[gMenuResult - count] = ((ModeTable *)D_80289364)->modes[((ModeTable *)D_80289364)->index];
                    return ((ModeTable *)D_80289364)->modes[((ModeTable *)D_80289364)->index];
                }
            }
        } else if (buttons & 0x4000) {
            if (gHudEvent == 0) {
                func_80228C3C();
                sNextModeIndex = -1;
                initGameModeState();
                resetSlotRecordsIfPending();
                setHudEvent(4);
            } else if (gHudEvent == 2) {
                func_80228C3C();
                sNextModeIndex = -1;
                sNextModeSlot = -1;
                resetGameModeState(1);
                func_80228D80(0);
                setHudEvent(0);
            }
        }
    }
    return -1;
}
