extern s32 gViewportCount;
extern f32 gScrollPhase;
extern s32 gSineIndex;
extern s32 sScrollEnabled;
extern f32 gScrollPhaseDelta;
extern s32 gOrbitSpeed;
void resetViewportAndScroll(void) {
    gScrollPhase = (f64) (gSineIndex = gViewportCount = 1);
    gOrbitSpeed = 0;
    gScrollPhaseDelta = 0;
    sScrollEnabled = 1;
}
