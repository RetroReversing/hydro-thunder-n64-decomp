typedef struct {
    u8 flags;
    u8 pad01[2];
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad06[2];
    char *name;
    u16 sceneId;
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
    u16 unk14;
    u8 pad16[2];
} TrackEvent;

typedef struct {
    char *name;
    u8 pad04[0x34];
} TrackScene;

s32 startSoundEffect(u32, u32, u32, u32, u32);
s32 func_801BF4D4(s32, f32);
s32 isSoundTagActive(s32);
void setTimerState(f32, s32);
s32 setLoadGuardFlag(s32);
s32 getLoadError(void);
s32 loadNamedModel(char *);
s32 loadPalettedTexture(s32 *, s32, s32, s32);
u32 random(s16);
void runStartupFrames();
s32 func_80222644(u16, char *, u16, u16, u16, s32);
void resetTrackWindowState();
s32 loadSceneSteps(s32, char *, s32);
void enterRaceEndMode(s32, u16, s32, s32);
void shutdownGameModeState();
void restoreMemoryMarks();
void initSceneSystems();
void resetSlotRecordsIfModelFailed();
void resetGameRequest(s32);
char *strcpy(char *, const char *);
extern s32 sTrackStart;
extern TrackScene D_8025EB18[];
extern s32 gMenuResult;
extern TrackEvent sTrackEventRecords[];
extern u16 D_80262E28;
extern u8 D_80288774;
extern u8 D_80288775;
extern u8 D_80288776;
extern s8 D_80288778;
extern s32 gPendingLoadActive;
extern s16 gTrackEventCount;
extern s32 D_802887AC;
extern s32 D_802887B0;
extern volatile s32 gPendingLoadFlags;

s32 func_80221CAC(s32 arg0) {
    char name[16];
    s32 cursor;
    s32 guard;
    s32 error;

    if (arg0 == 4) {
        gMenuResult = 1;
        if (isSoundTagActive(0x173) != 0) {
            func_801BF4D4(0x173, 0.5f);
        }
        if (isSoundTagActive(0x4000015E) == 0) {
            startSoundEffect(0x4000015E, 0xAF, 0, 0, 0x7F);
        }
    } else if (arg0 == 7) {
        if (isSoundTagActive(0x4000015E) != 0) {
            func_801BF4D4(0x4000015E, 0.5f);
        }
        if (isSoundTagActive(0x173) == 0) {
            startSoundEffect(0x173, 0xAF, 0, 0, 0x7F);
        }
    }
    D_80288774 = sTrackEventRecords[arg0].unk3;
    D_80288775 = sTrackEventRecords[arg0].unk4;
    D_80288776 = sTrackEventRecords[arg0].unk5;
    D_80288778 = 0;
    setTimerState(0.0f, 1);
    if (!(sTrackEventRecords[arg0].flags & 0x3F)) {
        resetTrackWindowState();
        restoreMemoryMarks();
        shutdownGameModeState();
        gPendingLoadActive = loadNamedModel(sTrackEventRecords[arg0].name);
        if (gPendingLoadActive != 0) {
            cursor = sTrackStart;
            gPendingLoadActive = loadPalettedTexture(&cursor, gPendingLoadActive, 0x128, 0xD8);
            D_80288778 = 1;
        }
    } else if (sTrackEventRecords[arg0].flags & 1) {
        gTrackEventCount = 0;
        guard = setLoadGuardFlag(1);
        gPendingLoadFlags = 1;
        gMenuResult = 1;
        sTrackEventRecords[arg0].sceneId = random(0xD);
        sTrackEventRecords[arg0].name = D_8025EB18[sTrackEventRecords[arg0].sceneId].name;
        D_80288778 = func_80222644(sTrackEventRecords[arg0].sceneId, sTrackEventRecords[arg0].name,
                                   sTrackEventRecords[arg0].unkE, sTrackEventRecords[arg0].unk10,
                                   sTrackEventRecords[arg0].unk14, arg0);
        gPendingLoadFlags = 0;
        error = getLoadError();
        setLoadGuardFlag(guard);
        if (error != 0) {
            resetTrackWindowState();
            return 0;
        }
    } else if (sTrackEventRecords[arg0].flags & 4) {
        resetTrackWindowState();
        restoreMemoryMarks();
        gTrackEventCount = 0;
        D_802887AC = loadNamedModel(sTrackEventRecords[arg0].name);
        strcpy(name, sTrackEventRecords[arg0].name);
        name[9] = '2';
        D_802887B0 = loadNamedModel(name);
        if ((D_802887AC != 0) && (D_802887B0 != 0)) {
            D_80288778 = 1;
        }
    } else if (sTrackEventRecords[arg0].flags & 2) {
        gTrackEventCount = 0;
        guard = setLoadGuardFlag(1);
        gPendingLoadFlags = 1;
        D_80288778 = loadSceneSteps(sTrackEventRecords[arg0].sceneId, sTrackEventRecords[arg0].name,
                                    sTrackEventRecords[arg0].unk14);
        gPendingLoadFlags = 0;
        error = getLoadError();
        setLoadGuardFlag(guard);
        if (error != 0) {
            resetTrackWindowState();
            return 0;
        }
    } else if (sTrackEventRecords[arg0].flags & 0x20) {
        resetTrackWindowState();
        restoreMemoryMarks();
        runStartupFrames();
    } else if (sTrackEventRecords[arg0].flags & 8) {
        enterRaceEndMode(0, D_80262E28, 0, 0);
    } else if (sTrackEventRecords[arg0].flags & 0x10) {
        resetTrackWindowState();
        restoreMemoryMarks();
        initSceneSystems();
        resetSlotRecordsIfModelFailed();
        resetGameRequest(2);
    }
    return 1;
}
