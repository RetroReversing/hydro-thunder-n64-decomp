extern s32 sHudBlinkOverride;
extern s32 gSineIndex;

/* Returns whether HUD items should be drawn lit this frame: always lit while sHudBlinkOverride is set, otherwise toggling with bit 2 of gSineIndex. */ s32 getHudBlinkPhase(void) {
    if (sHudBlinkOverride == 0) {
        return gSineIndex & 4;
    }
    return 1;
}
