float mathCosf(float);
extern f64 D_802691B0;
extern f32 gPanGainTable[256];
extern s32 sVoiceGroupTable[4][3];

void func_801C1240(void) {
    s32 i;
    s32 j;
    s32 group;
    f64 scale;

    scale = D_802691B0;
    for (i = 0; i < 0xFF; i++) {
        gPanGainTable[i] = mathCosf((f32) i / scale);
    }
    for (group = 0; group < 4; group++) {
        for (j = 0; j < 3; j++) {
            sVoiceGroupTable[group][j] = -1;
        }
    }
}
