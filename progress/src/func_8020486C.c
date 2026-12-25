void onTrackEventTransition(void);
void setEventEnabled(s32, s32);
s32 func_801BFFE0(f32);
s32 startSoundEffect(u32, u32, u32, u32, u32);
void resetTrackRoundState(void);
void setGameMode(u32);
s32 func_801BF4D4(s32, f32);
void resetSlotRecords(void);
s32 processCurrentTrackEvent(void);
s32 func_80221CAC(s32);
void selectTrackEvent(s32);
s32 getTrackEventTime(void);
s32 getTrackEventIndex(void);
void updateSlotElapsed(s32, s32);
s32 getSlotElapsedTime(s32);
void stepIntroSequence(s32);
void func_80205564(s32);
s32 getHudEvent(void);
s32 handleGameModeInput(void);
void resetRoundProgress(void);
void resetGameModeState(s32);
s32 func_80228D80(s32);
void setHudEvent(s32);
void setModeTransitionFlag(s32);
void func_802293C0(s32);
s32 getPendingModeState(void);
void func_80229634(f32);
extern s32 D_8025DF8C;
extern s32 D_8027E38C;
extern s32 D_8027E390;
extern s32 D_8027E394;
extern s32 D_8027E3B4;
extern s32 D_8027E3B8;
extern s32 gTrackEventState;
extern s32 sActiveSlotId;
extern f32 sFrameTime;
typedef struct { u32 mode; } GameMode;
extern GameMode *sGameModePtr;
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;

void func_8020486C(void) {
    u32 elapsed;
    s32 index;
    f32 ratio = 0.0f;

    D_8027E3B8++;
    switch (sGameModePtr->mode) {
    case 2:
        elapsed = getSlotElapsedTime(sActiveSlotId);
        sFrameTime = elapsed * 0.016666668f;
        D_8027E38C = getTrackEventTime();
        {
            s32 type;
            s32 id;

        type = getTrackEventIndex();
        if (type == 0) {
            D_8027E38C = 0x63;
            elapsed = 1;
            if (processCurrentTrackEvent() != 0) {
                elapsed = 0x63;
                D_8027E38C = 0;
            }
        } else if (gTrackEventState > 0) {
            gTrackEventState--;
        } else if ((type == 1 || type == 2 || type == 3) == 0) {
            if (func_802249A8(0, 1, 0x1000) != 0) {
                onTrackEventTransition();
                setEventEnabled(0, 2);
                func_801BFFE0(0.5f);
                startSoundEffect(0x161, 0xE1, 0, 5, 0x6E);
                resetTrackRoundState();
                setGameMode(3);
                func_801BF4D4(0x161, 0.5f);
            } else {
                if (processCurrentTrackEvent() != 0) {
                    elapsed = 0x63;
                    D_8027E38C = 0;
                }
            }
        } else {
            resetSlotRecords();
            if (processCurrentTrackEvent() != 0) {
                elapsed = 0x63;
                D_8027E38C = 0;
            }
        }
        if (D_8027E38C < elapsed) {
            id = getCurrentTrackEventId();
            func_80221CAC(id);
            selectTrackEvent(id);
            D_8027E38C = getTrackEventTime();
            updateSlotElapsed(sActiveSlotId, 0);
        }
        }
        break;
    case 3:
        elapsed = getSlotElapsedTime(sActiveSlotId);
        switch (getHudEvent()) {
        case 4:
            if (sNextModeIndex < handleGameModeInput()) {
                setHudEvent(5);
                elapsed = 0;
                updateSlotElapsed(sActiveSlotId, 0);
            }
        case 6:
            elapsed = D_8027E390 - elapsed;
            break;
        case 5:
            ratio = elapsed * 0.008333334f;
            if (ratio < 0.0f) {
                ratio = 0.0f;
            } else if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if (elapsed >= 0x78) {
                if (runGameModeHandler() != 0) {
                    elapsed = 0;
                    resetRoundProgress();
                    resetGameModeState(D_8027E3B4);
                    func_80228D80(0);
                    setHudEvent(0);
                    setModeTransitionFlag(1);
                } else {
                    setHudEvent(4);
                }
            }
            break;
        case 0:
            index = sNextModeIndex;
            if (index == -1) {
                index = func_80229168();
                if (sNextModeIndex >= index) {
                    if (elapsed < D_8027E390 || D_8025DF8C != 0) {
                        goto remaining;
                    }
                    index = getSelectedModeIndex();
                }
                sNextModeIndex = index;
            }
            func_802293C0(index);
            setModeTransitionFlag(0);
            func_80228D80(1);
            setHudEvent(1);
            elapsed = 0;
            updateSlotElapsed(sActiveSlotId, 0);
        remaining:
            elapsed = D_8027E390 - elapsed;
            break;
        case 1:
            if (sNextModeIndex != getSelectedModeIndex()) {
                func_802293C0(sNextModeIndex);
            }
            ratio = elapsed * 0.008333334f;
            if (ratio < 0.0f) {
                ratio = 0.0f;
            } else if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if (elapsed >= 0x78) {
                setModeTransitionFlag(1);
                func_80228D80(2);
                setHudEvent(2);
                updateSlotElapsed(sActiveSlotId, 0);
                elapsed = 0;
            }
            break;
        case 2: {
            s32 slot = func_80229168();

            if (slot >= 0) {
                sNextModeSlot = slot;
                func_802293C0(slot);
                elapsed = 0;
                setModeTransitionFlag(0);
                func_80228D80(3);
                setHudEvent(3);
                updateSlotElapsed(sActiveSlotId, 0);
            }
            elapsed = D_8027E394 - elapsed;
            break;
        }
        case 3:
            ratio = elapsed * 0.011764706f;
            if (ratio < 0.0f) {
                ratio = 0.0f;
            } else if (ratio > 1.0f) {
                ratio = 1.0f;
            }
            if (elapsed >= 0x55) {
                D_8027E3B4 = getPendingModeState();
                setGameMode(4);
            }
            break;
        }
        sFrameTime = elapsed * 0.016666668f;
        func_80229634(ratio);
        break;
    case 4:
        elapsed = getSlotElapsedTime(sActiveSlotId);
        sFrameTime = elapsed * 0.016666668f;
        stepIntroSequence(0);
        break;
    case 6:
        getSlotElapsedTime(sActiveSlotId);
        sFrameTime = 99.0f;
        func_80205564(0);
        break;
    }
}
