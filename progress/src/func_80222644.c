typedef struct {
    /* 0x000 */ u32 state;
    /* 0x004 */ u16 index;
    /* 0x006 */ u16 type;
    /* 0x008 */ u8 pad8[0xC];
    /* 0x014 */ u32 rank;
    /* 0x018 */ u8 effectPair[0x8];
    /* 0x020 */ u32 place;
    /* 0x024 */ u8 pad24[0x8];
    /* 0x02C */ u8 snapshot[0x24];
    /* 0x050 */ u8 pad50[0xEC];
    /* 0x13C */ u32 flags;
    /* 0x140 */ u8 pad140[0x1F0];
} EffectSlot;

typedef struct {
    u8 pad0[0x15C];
    s32 count15C;
    s32 count160;
    u8 pad164[0x38];
    s32 *m19C;
    s32 *m1A0;
} AudioConfig;

extern s32 D_80288784[];
extern u8 D_80288788[];
extern u32 gActiveEffectSlotCount;
extern AudioConfig *sAudioConfig;
extern s32 gExtraSlotCount;
extern EffectSlot *activeEffectSlots[];
extern EffectSlot effectSlots[];
extern u32 sSlotCount;
extern s32 gCourseIndex;
extern s32 D_802B4378;
void func_801EF5A0();

void setClampedUnitValue(f32);
void initCourseParams(s32, s32);
void setHeapMarkEnabled(s32);
void setHeapMarkValue(s32);
void Amemset(u8 *, s32, s32);
void clearSlotSnapshot(s32);
void clearEffectPair(void *);
void flushPendingLoad(void);
void resetSceneDefaults(void);
void resetMatrixCounts(void);
void func_801F0F70(void);
void resetSceneStepStates(void);
void func_801EF520(void);
void clearContactEffects(void);
void func_801DD98C(void);
void resetSceneFlag(void);
void runStepHandler(void);
void clearSlotTable(void);
void func_801D7760(void);
void initNodePool(s32);
s32 getLoadError(void);
void func_80208588(s32, s32);
void loadNamedModelToSlot(s32, s32 *);
void setAudioConfig(s32 *);
void updateTrackPointHeights();
void func_801F3268();
void linkBoundsNode();
void func_80205FB4();
void startPendingLoads(void);
void noOpLoadStepHook(void);
void loadTrackModelsOrReset(void);
void loadCurrentCourse(s32);
void func_801AF740(s32, u32);
void func_801C5B40(u16, s32, u32, EffectSlot *, u16);
void func_801AF848(void);
void setupTableEntriesById(s32);
void resetSceneStats();
void resetAllEffectSlots(void);
void func_80200470(void);
s32 func_8022313C(u16);

s32 func_80222644(s32 arg0, s32 arg1, u16 arg2, u16 arg3, u16 arg4) {
    u32 i;
    u32 n;

    setClampedUnitValue(1.0f);
    initCourseParams(arg0, 0);
    setHeapMarkEnabled(1);
    setHeapMarkValue(1);
    for (i = 0; i < 8; i++) {
        Amemset((u8 *)&effectSlots[i], 0, sizeof(EffectSlot));
        effectSlots[i].index = i;
        effectSlots[i].rank = i + 1;
        effectSlots[i].place = i + 1;
        clearSlotSnapshot((s32)effectSlots[i].snapshot);
        clearEffectPair(effectSlots[i].effectPair);
    }
    clearSlotSnapshot((s32)D_80288788);
    sSlotCount = 0;
    gExtraSlotCount = 8;
    gActiveEffectSlotCount = 8;
    n = 8;
    for (i = 0; i < n; i++) {
        activeEffectSlots[i] = &effectSlots[i];
    }
    flushPendingLoad();
    resetSceneDefaults();
    resetMatrixCounts();
    func_801F0F70();
    resetSceneStepStates();
    func_801EF520();
    flushPendingLoad();
    clearContactEffects();
    func_801DD98C();
    resetSceneFlag();
    runStepHandler();
    clearSlotTable();
    func_801D7760();
    initNodePool(0xC8);
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    func_80208588(gCourseIndex, 1);
    flushPendingLoad();
    loadNamedModelToSlot(arg1, D_80288784);
    if (D_80288784[0] == 0) {
        return 0;
    }
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    setAudioConfig(D_80288784);
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    updateTrackPointHeights(sAudioConfig->m1A0, sAudioConfig->count160);
    func_801F3268(sAudioConfig->m19C, sAudioConfig->count15C);
    linkBoundsNode(sAudioConfig->m19C, sAudioConfig->count15C, 0);
    func_80205FB4(func_801EF5A0);
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    startPendingLoads();
    flushPendingLoad();
    noOpLoadStepHook();
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    loadTrackModelsOrReset();
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    loadCurrentCourse(1);
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    func_801AF740(0, arg3);
    for (i = 0; i < 8; i++) {
        func_801C5B40(effectSlots[i].type, 1, i, &effectSlots[i], arg2);
        effectSlots[i].flags = (effectSlots[i].flags & ~0x10) | 0x200;
        if (getLoadError() != 0) {
            return 0;
        }
        flushPendingLoad();
    }
    func_801AF848();
    setupTableEntriesById(gCourseIndex);
    resetSceneStats(D_802B4378);
    flushPendingLoad();
    resetAllEffectSlots();
    func_80200470();
    if (func_8022313C(arg4) != 0) {
        flushPendingLoad();
        return 1;
    }
    return 0;
}
