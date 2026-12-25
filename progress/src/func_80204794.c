extern s32 sActiveSlotSet;
extern s32 sActiveSlotId;
extern s8 D_8027E38B;
extern s32 D_8027E3B8;
s32 allocSlotId(void);
void flushVoiceUpdates(void);
void returnOneSlotHook(s32);
void initGameSystems(void);
void setGameMode(s32);

void func_80204794(void) {
    sActiveSlotSet = 1;
    D_8027E3B8 = 0;
    sActiveSlotId = allocSlotId();
    flushVoiceUpdates();
    returnOneSlotHook(0x1A);
    returnOneSlotHook(0x1C);
    returnOneSlotHook(0x1B);
    initGameSystems();
    D_8027E38B = 0;
    setGameMode(2);
}
