typedef struct {
    s32 choiceMax;
    s32 lane;
    s32 *values;
    s32 valueMax;
    s32 valueCount;
    s32 pad[5];
} MenuMode;

s32 startSoundEffect(u32, u32, u32, u32, u32);
s32 releaseSlotByKey(s32, s32);
void func_80225C68(void);
void switchGameMode(u32);
f32 getTrackEdgeNudge(void);
extern u16 gPadButtons[];
extern MenuMode D_80264070[];
extern s32 D_80264160;
extern s32 D_80264164;
extern s32 gHudHasItem;
extern s32 D_80289CDC;
extern s32 gGameMode;
extern s32 gMenuChoice[];
extern s32 gHudSelectedSlot;
extern s32 gMemoryTier;
extern s32 sScrollEnabled;
extern f32 D_802CB09C[];

void func_8022D190(void) {
    f64 nudge;
    s32 oldChoice;
    s32 *values;

    oldChoice = gMenuChoice[gGameMode];
    if (gGameMode == 4) {
        if (gPadButtons[0] & 0x8000) {
            switchGameMode(0);
        } else {
            func_80225C68();
        }
    } else if (sScrollEnabled != 0) {
        nudge = getTrackEdgeNudge();
        if (nudge <= -0.3) {
            if (D_80264160 <= 0) {
                if (gMenuChoice[gGameMode] > 0) {
                    gMenuChoice[gGameMode]--;
                    if (gGameMode == 0 && gMenuChoice[0] == 3 && gMemoryTier < 2) {
                        gMenuChoice[0] = 2;
                    }
                }
                D_80264160 = 3;
            } else {
                D_80264160--;
            }
        } else if (0.3 <= nudge) {
            if (D_80264160 <= 0) {
                if (gMenuChoice[gGameMode] < D_80264070[gGameMode].choiceMax) {
                    gMenuChoice[gGameMode]++;
                    if (gGameMode == 0 && gMenuChoice[0] == 3 && gMemoryTier < 2) {
                        gMenuChoice[0] = 4;
                    }
                }
                D_80264160 = 3;
            } else {
                D_80264160--;
            }
        } else {
            D_80264160 = 0;
        }
        values = D_80264070[gGameMode].values;
        if (values != 0 && gMenuChoice[gGameMode] < D_80264070[gGameMode].valueCount) {
            if (D_802CB09C[0] <= -0.3) {
                if (D_80264164 <= 0) {
                    if (values[gMenuChoice[gGameMode]] > 0) {
                        values[gMenuChoice[gGameMode]]--;
                        startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
                    }
                    D_80264164 = 1;
                    if (gGameMode == 2 && gHudSelectedSlot == 0) {
                        releaseSlotByKey(0x40000164, 0x96);
                    }
                } else {
                    D_80264164--;
                }
            } else if (0.3 <= D_802CB09C[0]) {
                if (D_80264164 <= 0) {
                    if (values[gMenuChoice[gGameMode]] < D_80264070[gGameMode].valueMax) {
                        values[gMenuChoice[gGameMode]]++;
                        startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
                    }
                    D_80264164 = 1;
                    if (gGameMode == 2 && gHudSelectedSlot == 0) {
                        releaseSlotByKey(0x40000164, 0x96);
                    }
                } else {
                    D_80264164--;
                }
            } else {
                D_80264164 = 0;
            }
        }
        if (oldChoice != gMenuChoice[gGameMode]) {
            gHudHasItem = 1;
            D_80289CDC = 0;
            startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
        }
    }
}
