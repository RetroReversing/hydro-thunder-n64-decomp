extern s32 D_80264074[];
extern f64 D_802727F0;
extern f64 D_802727F8;
extern s32 gGameMode;
extern f32 D_802CB09C[];
extern f32 D_802CB0A4;

f32 func_8022D0BC(void) {
    f32 r;
    f64 t;

    r = 0.0f;
    t = (f64) D_802CB09C[D_80264074[gGameMode * 10]];
    if (t <= D_802727F0) {
        r = -0.3f;
    } else if (D_802727F8 < t) {
        r = 0.3f;
    } else if (gGameMode == 0) {
        t = (f64) D_802CB0A4;
        if (t <= D_802727F0) {
            r = -0.3f;
        } else if (D_802727F8 < t) {
            r = 0.3f;
        }
    }
    return r;
}
