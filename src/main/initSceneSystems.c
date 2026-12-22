#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void restoreMemoryMarks(void);
void runStartupFrames(void);
void func_8022E800(void);
void func_8020A1C0(void);
void resetSlotTableIfFlagged(void);
void clearEmitterGroups(void);
void loadModelBank(s32);
void setFadeLevel(f32);
s32 getPoolMark(void);
s32 loadModelTable(void *, s32);
void resetSceneDefaults(void);
extern s32 gSceneModelTable;
extern s32 gModelLoadFailed;
extern s32 D_80289E18;

/* Resets the scene subsystems and loads the scene's model table; on failure it falls back to the default frame timing and sets gModelLoadFailed. */ void initSceneSystems(void) {
    restoreMemoryMarks();
    runStartupFrames();
    func_8022E800();
    func_8020A1C0();
    resetSlotTableIfFlagged();
    clearEmitterGroups();
    loadModelBank(4);
    setFadeLevel(0.0f);
    D_80289E18 = getPoolMark();
    if (loadModelTable(&gSceneModelTable, 0) != -1) {
        gModelLoadFailed = 0;
        return;
    }
    resetSceneDefaults();
    gModelLoadFailed = 1;
}
