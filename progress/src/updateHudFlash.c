void setTimerState(f32, s32); /* matched callee */
extern s32 D_80264084;
extern s32 gHudHasItem;
extern s32 D_80289CD8;
extern s32 D_80289CDC;
extern s32 gGameMode;
extern s32 D_80289D00;

/* Per-frame HUD flash tick. While flashActive is set, toggles gHudHasItem every
   4th frame and D_80289CD8 every 4th frame; otherwise toggles gHudHasItem on odd
   frames and clears D_80289CD8. Then runs the handler for gGameMode and the
   HUD update with 0.0f. The float the caller passes is not read. */
void updateHudFlash(s32 flashActive, f32 unused) {
    s32 frameCount;

    D_80289D00 = flashActive;
    frameCount = D_80289CDC + 1;
    D_80289CDC = frameCount;
    if (flashActive != 0) {
        if ((frameCount & 3) != 3) {

        } else {
            goto block_4;
        }
    } else if (frameCount & 1) {
block_4:
        gHudHasItem = gHudHasItem == 0;
    }
    if (flashActive != 0) {
        if ((D_80289CDC & 3) == 3) {
            D_80289CD8 = D_80289CD8 == 0;
        }
    } else {
        D_80289CD8 = 0;
    }
    ((void (*)()) *(&D_80264084 + gGameMode * 0xa))();
    setTimerState(0.0f, 1);
}
