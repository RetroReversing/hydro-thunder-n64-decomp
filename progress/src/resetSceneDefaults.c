extern f32 gFrameDelta;
extern s32 D_8027B308;
void resetViewportAndScroll(void);

/* Resets viewport and scroll state to defaults, then sets the 30 Hz frame delta. */ void resetSceneDefaults(void) {
    resetViewportAndScroll();
    D_8027B308 = 1;
    gFrameDelta = 0.033333335f;
}
