void func_80222278(f32);
void noOpGameModeHook(int);
void setHudValue(f32);
void func_80229CC4(f32);
extern f32 sFrameTime;
extern s8 D_8027E38B;
extern u32 *sGameModePtr;

/* Runs the per-frame update for the current game mode, then the overlay update when the flag is set. */ void updateGameMode(void) {
    int overlayId;

    switch (*sGameModePtr) {
    case 2:
        func_80222278(sFrameTime);
        overlayId = 0;
        if (D_8027E38B != 0) {
            noOpGameModeHook(overlayId);
        }
        break;
    case 3:
        func_80229CC4(sFrameTime);
        break;
    case 4:
        break;
    case 6:
        setHudValue(sFrameTime);
        overlayId = 1;
        if (D_8027E38B != 0) {
            noOpGameModeHook(overlayId);
        }
        break;
    }
}
