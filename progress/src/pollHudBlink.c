s32 isHudBlinkOn(void);

/* Evaluates the HUD blink phase; hudDrawOverlays tests the result. */
s32 pollHudBlink(void) {
    return isHudBlinkOn();
}
