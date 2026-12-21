#include "common.h"

void func_801AD650(void);
void setupTableEntriesById(s32);
void func_801E2C7C(void);
s32 getLoadError(void);
void func_80202D14(f32);
void loadNamedModelToSlot(s32, s32 *);
void initCourseParams(s32, u32);
void resetSceneStepStates(void);
void func_80214C8C(s32);
void func_80214CBC(s32);
void flushPendingLoad(void);
void func_8022FD10(void);
void func_801D7760(void);
void func_801EF520(void);
void func_801F0F70(void);
void func_80205F34(s32 *);
void func_80205FB4(void *);
void loadModelBank(s32);
void func_80208588(s32, s32);
s32 func_8022313C(s32);
extern s32 D_80288784;
extern s32 gCourseIndex;
extern char func_801EF5A0;

/* Runs the scene load sequence for sceneId: resets the subsystems, reads the scene data into dataBuf and
   finishes setup. Returns 1 on success, 0 as soon as a step reports a load error. */
s32 loadSceneSteps(s32 sceneId, s32 dataBuf, s32 flags) {
    s32 *header;

    func_80202D14(1.0f);
    initCourseParams(sceneId, 0U);
    func_80214C8C(1);
    func_80214CBC(1);
    func_801E2C7C();
    func_8022FD10();
    func_801F0F70();
    resetSceneStepStates();
    func_801EF520();
    func_801AD650();
    func_801D7760();
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    func_80208588(gCourseIndex, 1);
    flushPendingLoad();
    header = &D_80288784;
    loadNamedModelToSlot(dataBuf, header);
    if (*header == 0) {
        return 0;
    }
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    func_80205F34(header);
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    func_80205FB4(&func_801EF5A0);
    if (getLoadError() != 0) {
        return 0;
    }
    flushPendingLoad();
    loadModelBank(4);
    if (getLoadError() != 0) {
        return 0;
    }
    setupTableEntriesById(gCourseIndex);
    if (func_8022313C(flags & 0xFFFF) == 0) {
        return 0;
    }
    flushPendingLoad();
    return 1;
}
