#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 gEffectEnabled;
extern s32 gEffectElapsed;
extern s32 gWaveFadeActive;
extern f32 gWaveGain;
extern s32 gGateEnabled;
extern s32 waveActive;
extern s32 waveTimer;
extern s32 waveLevel0;
extern s32 waveLevel1;
extern s32 waveLevel2;
extern s32 D_80276540;
extern s32 D_80276544;
extern s32 D_80276548;
extern s32 D_802768EC;
extern f32 D_802768F8;
extern f32 D_802768FC;
extern s32 D_80276900;
extern s32 D_80276918;
extern char D_80276940[];
extern s32 D_802769A8;

void func_801BE808(void);
void setAllWaveGains(f32);

/* Resets the wave state: clears the flags and counters, sets the gain to 1.0, and clears six per-entry tables. */ void resetWaveState(void) {
    char *tableCursor;
    char *flagCursor;
    s32 offset;
    s32 one;
    u32 entry;

    gGateEnabled = 0;
    gEffectEnabled = 0;
    gEffectElapsed = 0;
    waveActive = 0;
    waveTimer = 0;
    gWaveFadeActive = 0;
    gWaveGain = 1.0f;
    func_801BE808();
    D_802768EC = 0;
    D_802769A8 = 0;
    D_802768F8 = 8000.0f;
    D_802768FC = 8000.0f;
    setAllWaveGains(gWaveGain);
    entry = 0;
    one = 1;
    tableCursor = (char *) &D_80276900;
    offset = 0;
    flagCursor = (char *) &D_80276918;
    do {
        *(s32 *)flagCursor = 0;
        *(s32 *)(D_80276940 + offset) = one;
        *(s32 *)tableCursor = 0;
        tableCursor += 4;
        offset += 0x14;
        entry += 1;
        flagCursor += 4;
    } while (entry < 6U);
    waveLevel2 = 0;
    waveLevel1 = 0;
    waveLevel0 = 0;
    D_80276548 = 0;
    D_80276544 = 0;
    D_80276540 = 0;
}

