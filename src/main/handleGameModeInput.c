#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 consumeButtonPresses(s32);
void startSoundEffect(s32, s32, s32, s32, s32);
void switchGameMode(s32);
extern u8 gGameModeTable[];
extern s32 gHudHasItem;
extern s32 gGameMode;

typedef s32 (*FnPtr)(void);

/* Handles the game-mode buttons: if button 0x40 was pressed, calls the current mode's handler (gGameModeTable entry, 0x28 bytes each); on success sets gHudHasItem and plays a sound. If button 0x80 was pressed outside mode 0, switches back to mode 0. Returns 0 if the mode consumed the input, else -1. */ /* Handles the game-mode buttons: button 0x40 is passed to the current mode's handler (gGameModeTable entry, 0x28 bytes each), and on success sets gHudHasItem and plays a sound. Button 0x80 returns to mode 0 when not already there. Returns 0 if the mode consumed the input, else -1. */ s32 handleGameModeInput(void) {
    s32 modeIndex;

    if (consumeButtonPresses(0x40) & 0x40) {
        modeIndex = gGameMode;
        if ((*(FnPtr *)(gGameModeTable + modeIndex * 0x28))() != 0) {
            gHudHasItem = 1;
            startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
            return 0;
        }
        return -1;
    }
    if ((consumeButtonPresses(0x80) & 0x80) && (gGameMode != 0)) {
        switchGameMode(0);
    }
    return -1;
}
