void updateSlotElapsed(s32, s32);
void noOpModeChangeHook(void);
void resetSlotRecords(void);
void setEventEnabled(s32, s32);
void stepIntroSequence(s32);
void latchSlotClock(void);
void resetTrackState(void);
s32 getTrackEventTime(void);
void enterStartupMode(void);
void setHudEvent(s32);
void initGameModeState(void);
void resetSlotRecordsIfPending(void);
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 D_8025DF8C;
extern s32 sActiveSlotId;
extern s8 D_8027E38A;
extern s8 D_8027E38B;
extern s32 D_8027E38C;
extern s32 D_8027E3BC;
extern u32 *sGameModePtr;

void setGameMode(u32 arg0) {
    switch (arg0) {
        case 2: {
            u32 mode = *sGameModePtr;

            sNextModeSlot = 0;
            do { sNextModeIndex = -1; } while (0);
            switch (mode) {
                case 0:
                    latchSlotClock();
                case 6:
                    updateSlotElapsed(sActiveSlotId, 0);
                    resetTrackState();
                    enterStartupMode();
                    break;
            }
            D_8027E38C = getTrackEventTime();
            D_8027E38A = 0;
            noOpModeChangeHook();
            D_8027E38B = 1;
            resetSlotRecords();
            setEventEnabled(1, 2);
            D_8027E3BC = 0;
            break;
        }
        case 3:
            switch (*sGameModePtr) {
                case 2:
                    initGameModeState();
                    resetSlotRecordsIfPending();
                    setHudEvent(4);
                case 6:
                    D_8025DF8C = 1;
                    latchSlotClock();
                    updateSlotElapsed(sActiveSlotId, 0);
                    break;
            }
            noOpModeChangeHook();
            D_8027E38B = 0;
            break;
        case 4:
            stepIntroSequence(1);
            break;
    }
    *sGameModePtr = arg0;
}
