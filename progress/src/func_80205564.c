void updateSlotElapsed();
void noOpModeChangeHook();
s32 isHudModeNotOne();
void getEntryInitials();
s32 resetSlotRecords();
s32 setGameMode();
s32 latchSlotClock();
s32 addSlotElapsed();
s32 func_802249A8();
f32 getUnitScale();
s32 enterRaceEndMode();
s32 shutdownGameModeState();
s32 func_80225C68();
s32 setHighScoreInitials();
s32 setHudEvent();
s32 initSceneSystems();
s32 resetSlotRecordsIfModelFailed();
s32 resetGameRequest();
s32 resetLoadAndStartIntro();
extern u32 D_8025DF64;
extern f32 D_8025DF68;
extern s32 gMenuResult;
extern s32 sResetPending;
extern s32 sActiveSlotId;
extern f32 sFrameTime;
extern s8 D_8027E38B;
extern f32 D_8027E398;
extern f32 D_8027E3A0;
extern s8 D_8027E3AC;
extern u8 D_8027E3AD;
extern u8 D_8027E3AE;
extern u8 D_8027E3AF;
extern f32 D_8027E3B0;
extern s32 D_802A84B8;
extern s32 activeMeterSlot;
extern s32 gSineIndex;
extern f32 gHullScale;
extern char D_802C4C86[];
extern char D_802C4CA4[];
extern s32 gCourseIndex;
extern s32 D_802CB0A8;
extern s32 D_802D1C98;

void func_80205564(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;

    if (D_802A84B8 == 2) {
        setGameMode(3);
        sResetPending = 0;
        resetLoadAndStartIntro();
        return;
    }
    if (arg0 != 0) {
        D_8025DF64 = 0;
    }
    switch (D_8025DF64) {
    case 0:
        temp_v1 = activeMeterSlot * 0x330;
        enterRaceEndMode(1, gCourseIndex, *(s32 *)(D_802C4CA4 + temp_v1), *(u16 *)(D_802C4C86 + temp_v1));
        latchSlotClock();
        updateSlotElapsed(sActiveSlotId, 0);
        if (isHudModeNotOne() != 0) {
            D_8025DF64 = 2;
            D_8027E38B = 1;
            noOpModeChangeHook();
            resetSlotRecords();
            D_8025DF68 = getUnitScale();
            sFrameTime = D_8027E3B0;
            break;
        }
        if (D_8027E3AC != 0) {
            setHighScoreInitials(D_8027E3AD, D_8027E3AE, D_8027E3AF);
        }
        D_8025DF64 = 1;
        D_8027E38B = 0;
        D_8027E3A0 = 0.0f;
        sFrameTime = D_8027E398;
        do {
        return;
        } while (0);
    case 1:
        var_s0 = 0;
        func_80225C68();
        sFrameTime = 99.0f;
        D_8027E3A0 += gHullScale;
        if (isHudModeNotOne() != 0) {
            D_8027E3AC = 1;
            var_s0 = 1;
            getEntryInitials(&D_8027E3AD, &D_8027E3AE, &D_8027E3AF);
        }
        if (var_s0 != 0) {
            sFrameTime = D_8027E3B0;
            updateSlotElapsed(sActiveSlotId, 0);
            D_8025DF64 = 2;
            D_8027E38B = 1;
            noOpModeChangeHook();
            resetSlotRecords();
            D_8025DF68 = getUnitScale();
        }
        break;
    case 2:
    case 3:
        func_80225C68();
        sFrameTime = 99.0f;
        if (((gSineIndex & 3) == 3) && (D_802CB0A8 & 0x1C)) {
            addSlotElapsed(-0x2D, sActiveSlotId);
            sFrameTime -= 0.75f;
        }
        if (sFrameTime < 0.0f) {
            sFrameTime = 0.0f;
        }
        temp_v0 = func_802249A8(1, 1, 0xC000);
        if (temp_v0 != 0) {
            gMenuResult = D_802D1C98;
            shutdownGameModeState();
            setGameMode(3);
            initSceneSystems();
            resetSlotRecordsIfModelFailed();
            resetGameRequest(8);
            setHudEvent(6);
            if (temp_v0 & 0x8000) {
                sResetPending = 1;
                return;
            }
            sResetPending = 0;
        }
        break;
    }
}
