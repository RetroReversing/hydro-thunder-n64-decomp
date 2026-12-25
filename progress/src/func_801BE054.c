void setGateFlagFrom(s32, s32, s32);
void fadeWaveGain(void);
void updateWaveLevels(void);
extern s32 gEffectEnabled;
extern u32 gEffectElapsed;
extern s32 gWaveFadeActive;
extern s32 waveActive;
extern s32 D_802768D8;
extern s32 D_802768E4;
extern s32 sAlarmEndFrame;
extern s32 D_802768F4;
extern f32 D_802768FC;
extern s32 D_80276918[];
extern u32 D_802769A8;
extern s32 D_80256890[];
extern s32 gSineIndex;

void func_801BE054(void) {
    u32 v;
    u32 idx;

    if (gEffectEnabled != 0) {
        v = gEffectElapsed + 1;
        gEffectElapsed = v;
        switch (v) {
            case 0x23:
                gWaveFadeActive = 1;
                break;
            case 0x2D:
                setGateFlagFrom(0, 0, 1);
                break;
            case 0x37:
                waveActive = 1;
                break;
            case 0x2E:
                D_802768FC = -8000.0f;
                D_802768F4 = gSineIndex + 0x1E;
                break;
        }
        idx = D_802769A8;
        if (idx < 6U && gEffectElapsed == (u32) D_80256890[idx]) {
            D_80276918[idx] = 1;
            D_802769A8 = idx + 1;
        }
        fadeWaveGain();
        updateWaveLevels();
    }
    if (gSineIndex == sAlarmEndFrame) {
        sAlarmEndFrame = 0;
        D_802768D8 = 0;
        D_802768E4 = 0;
    }
}
