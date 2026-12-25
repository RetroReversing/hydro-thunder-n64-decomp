typedef struct { u8 pad[0x38]; } Rec56;
typedef struct { f32 x; f32 y; f32 z; } Vec3Pos;

void initRumblePaks(void);
s32 getHeapMark(void);
s32 getPoolMark(void);
void setTimerState(f32, s32);
void restoreMemoryMarks(void);
void runStartupFrames(void);
s32 func_801BF384(u32, u32, f32, u32, u32, u32);
void formatRaceTime(f32, char *);
s32 loadModelTable(s32 **, s32);
void setHeapMarkEnabled(s32);
void setHeapMarkValue(s32);
void resetSceneDefaults(void);
void func_80208588(s32, s32);
void loadNamedModelToSlot(s32, s32 *);
void setAudioConfig(s32 *);
s32 initObjectPools(s32);
void setupTableEntriesById(s32);
s32 allocObject(s32);
void resetSlotRecords(void);
s32 sumFreeBlockSizes(void);
s32 isBelowEntryLimit(f32, s32);
s32 isSoundTagActive(s32);
void startSoundEffect(s32, s32, s32, s32, s32);
u32 findHighScoreSlot(f32, s32);
void func_801E33B0(char *, u32, s32);
void func_80224C7C(u8 *, s32, f32, f32, f32, f32);
void setResultsAnimParams(f32, f32, f32, f32);
void queueSegmentRequest(s32, s32, f32, f32, f32, f32);
void *findCellAtPoint(s32, f32, f32);
void clearSegmentQueued(void);
void *copyVec3(f32 *, f32 *);
void func_8022782C(s32);
void setFadeLevel(f32);
s32 loadModelBank(u32);

extern s32 D_80260D90;
extern s32 *D_80263620;
extern s32 D_80263768;
extern f32 D_8027164C[];
extern u8 D_802716A0;
extern char D_802718AC[];
extern Rec56 D_8025EB10[];
extern s32 D_80288CE0;
extern Rec56 *D_80288CE4;
extern s32 D_80288CE8;
extern f32 D_80288CF0;
extern u32 D_80288CF4;
extern s32 D_80288CF8;
extern void *D_80288DA0;
extern s32 D_80288DA4;
extern s32 D_80288DA8;
extern s32 D_80288DAC;
extern f32 D_80288DB0[];
extern f32 D_80288DB4;
extern f32 D_80288DB8;
extern s32 D_80288DBC;
extern s32 D_80288DC0;
extern s32 D_80288E68;
extern s32 D_80288E6C;
extern s32 D_80288E70;
extern s32 D_80288E74;
extern s32 D_80288E78;
extern s32 D_80288E7C;
extern s32 D_80288E80;
extern s32 D_80288E84;
extern char D_80288E88[];
extern s32 D_80288E98;
extern s32 D_802B4760;
extern s32 D_802D1C98;
extern u32 gHudMode;
extern s32 gMenuResult;
extern s32 gSystemsReady;
extern char sEntryInitials[];

/* Sets up the race-end screen after a race: resets the systems and memory marks, loads the results models, then picks the HUD mode (name entry for a high score, otherwise results or a demo). */
void enterRaceEndMode(s32 resultCode, s32 trackId, f32 raceTime, s8 initial) {
    s32 model;

    initRumblePaks();
    D_80288E98 = trackId;
    D_80263768 = getHeapMark();
    D_802B4760 = getPoolMark();
    setTimerState(0.0f, 1);
    D_80260D90 = 1;
    gSystemsReady = 1;
    D_802D1C98 = gMenuResult;
    if (gMenuResult >= 2) {
        gMenuResult = 1;
    }
    if (resultCode > 0) {
        restoreMemoryMarks();
        runStartupFrames();
        func_801BF384(0x17B, 0x41, 1.0f, 0x7F, 1, 0x7E);
        formatRaceTime(raceTime, D_80288E88);
    }
    if (loadModelTable(&D_80263620, 0) == -1 && (setHeapMarkEnabled(1), setHeapMarkValue(1), resetSceneDefaults(), func_80208588(3, 0), loadNamedModelToSlot((s32) D_802718AC, &model), model != 0) && (setAudioConfig(&model), initObjectPools(0xA2) != 0)) {
        setupTableEntriesById(0x45);
        D_80288E7C = allocObject(0x6E0);
        D_80288E80 = allocObject(0xAC8);
        D_80288E84 = allocObject(0x16F8);
        D_80288E78 = 1;
    } else {
        D_80288E78 = 0;
    }
    D_80288CE0 = trackId;
    D_80288CE4 = &D_8025EB10[trackId];
    D_80288DBC = 0;
    D_80288DC0 = 1;
    resetSlotRecords();
    sumFreeBlockSizes();
    if (D_802D1C98 >= 2) {
        gHudMode = 3;
    } else if (resultCode == 0) {
        gHudMode = 4;
    } else if (resultCode < 0) {
        gHudMode = 5;
    } else if (raceTime > 0.0f && isBelowEntryLimit(raceTime, D_80288CE0) != 0) {
        gHudMode = 1;
        if (isSoundTagActive(0x173) == 0) {
            startSoundEffect(0x173, 0xAF, 0x7F, 1, 0x7E);
        }
    } else {
        gHudMode = 3;
    }
    D_80288CF4 = 0;
    if (gHudMode == 1) {
        D_80288CE8 = 0x13;
        D_80288CF8 = 0;
        D_80288E70 = 0;
        D_80288E74 = 0;
        D_80288CF4 = findHighScoreSlot(raceTime, D_80288CE0);
        sEntryInitials[1] = sEntryInitials[2] = sEntryInitials[3] = 0x20;
        sEntryInitials[0] = initial;
        D_80288CF0 = raceTime;
        func_801E33B0(sEntryInitials, D_80288CF4, D_80288CE0);
        if (D_80288E78 != 0) {
            func_80224C7C(&D_802716A0, 0x29, -755.0f, 0.0f, 40.0f, 1.0f);
            setResultsAnimParams(0.0f, 0.4f, 0.8f, 0.05f);
            queueSegmentRequest(D_80288CE8, 1, 0.6f, 1.0f, 1.0f, 0.05f);
            D_80288DAC = 0;
            D_80288DA4 = 0;
            D_80288DA8 = 0x2AAA;
            D_80288DB0[0] = D_80288CE8 * 40.0f + -755.0f;
            D_80288DB4 = 60.0f;
            D_80288DB8 = -50.0f;
            D_80288DA0 = findCellAtPoint(0, D_80288DB0[0], D_80288DB8);
        }
    } else if (gHudMode != 0) {
        if (gHudMode < 6) if (gHudMode >= 3) if (D_80288E78 != 0) {
            setResultsAnimParams(0.0f, 0.4f, 0.8f, 0.05f);
            clearSegmentQueued();
            D_80288DAC = 0;
            D_80288DA4 = 0;
            D_80288DA8 = 0x4000;
            copyVec3(D_80288DB0, D_8027164C);
            D_80288DA0 = findCellAtPoint(0, D_80288DB0[0], D_80288DB8);
            D_80288E68 = 0;
            D_80288E6C = 0;
            if (gHudMode == 4) {
                func_8022782C(1);
            } else if (gHudMode == 5) {
                func_8022782C(-1);
            } else {
                func_8022782C(0);
            }
        }
    }
    setFadeLevel(0.0f);
    loadModelBank(4);
}
