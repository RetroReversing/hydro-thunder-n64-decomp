extern s32 sActiveSlotSet;
extern s32 sActiveSlotId;
extern s8 D_8027E38B;
extern s32 D_8027E3B8;
s32 func_8020758C(void);
void flushVoiceUpdates(void);
void func_801BF1E8(s32);
void initGameSystems(void);
void setGameMode(s32);

void func_80204794(void) {
    sActiveSlotSet = 1;
    D_8027E3B8 = 0;
    func_8020758C();
    sActiveSlotId = func_8020758C();
    flushVoiceUpdates();
    func_801BF1E8(0x1A);
    func_801BF1E8(0x1C);
    func_801BF1E8(0x1B);
    initGameSystems();
    D_8027E38B = 0;
    setGameMode(2);
}
