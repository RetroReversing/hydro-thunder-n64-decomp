void func_801B2F48(s32, s32, s32);
void fadeWaveGain(u32, s32);
void updateWaveLevels(void);
extern s32 D_802764D0;
extern u32 D_802764D4;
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
    s32 off;

    if (D_802764D0 != 0) {
        v = D_802764D4 + 1;
        D_802764D4 = v;
        switch (v) {
            case 0x23:
                gWaveFadeActive = 1;
                break;
            case 0x2D:
                func_801B2F48(0, 0, 1);
                break;
            case 0x2E:
                D_802768FC = -8000.0f;
                D_802768F4 = gSineIndex + 0x1E;
                break;
            case 0x37:
                waveActive = 1;
                break;
        }
        idx = D_802769A8;
        off = idx * 4;
        if (idx < 6U && D_802764D4 == (u32) D_80256890[idx]) {
            D_80276918[idx] = 1;
            D_802769A8 = idx + 1;
        }
        fadeWaveGain(idx, off);
        updateWaveLevels();
    }
    if (gSineIndex == sAlarmEndFrame) {
        sAlarmEndFrame = 0;
        D_802768D8 = 0;
        D_802768E4 = 0;
    }
}
