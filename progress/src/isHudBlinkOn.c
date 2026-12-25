extern s32 sHudBlinkOverride;
extern s32 gSineIndex;

/* Returns whether the HUD blink is in its on phase; always on while sHudBlinkOverride is set. */ s32 isHudBlinkOn(void) {
    if (sHudBlinkOverride == 0) {
        return (u32)(gSineIndex & 5) < 3U;
    }
    return 1;
}
