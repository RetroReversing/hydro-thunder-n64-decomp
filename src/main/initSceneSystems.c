#include "common.h"

void func_802280F4(void);
void func_8020C668(void);
void func_8022E800(void);
void func_8020A1C0(void);
void resetSlotTableIfFlagged(void);
void clearEmitterGroups(void);
void loadModelBank(s32);
void func_801DC8F0(f32);
s32 getPoolMark(void);
s32 loadModelTable(void *, s32);
void func_801E2C7C(void);
extern s32 gSceneModelTable;
extern s32 gModelLoadFailed;
extern s32 D_80289E18;

/* Resets the scene subsystems and loads the scene's model table; on failure it falls back to the default frame timing and sets gModelLoadFailed. */ void initSceneSystems(void) {
    func_802280F4();
    func_8020C668();
    func_8022E800();
    func_8020A1C0();
    resetSlotTableIfFlagged();
    clearEmitterGroups();
    loadModelBank(4);
    func_801DC8F0(0.0f);
    D_80289E18 = getPoolMark();
    if (loadModelTable(&gSceneModelTable, 0) != -1) {
        gModelLoadFailed = 0;
        return;
    }
    func_801E2C7C();
    gModelLoadFailed = 1;
}
