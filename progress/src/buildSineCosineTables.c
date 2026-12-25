float mathCosf(float);
float mathSinf(float);
extern f32 D_802B2AA0[][16];
extern s32 D_802A8970[];
extern s32 D_802C0A00[];

void buildSineCosineTables(void) {
    s32 n;
    s32 i;
    f32 angle;
    f32 rad;

    for (n = 2; n < 17; n++) {
        for (i = 0; i < n; i++) {
            D_802B2AA0[n - 2][i] = 1.0 / (f32) (n - 1) * (f32) i;
        }
    }
    angle = 0.0f;
    for (n = 0; n < 256; n++) {
        rad = angle / 57.295779513;
        D_802A8970[n] = mathCosf(rad) * 15.0f * 16.0;
        D_802C0A00[n] = mathSinf(rad) * 15.0f * 16.0;
        angle += 1.40625;
    }
}
