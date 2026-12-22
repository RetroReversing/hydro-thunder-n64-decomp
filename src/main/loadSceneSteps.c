#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void func_801AD650(void);
void setupTableEntriesById(s32);
void resetSceneDefaults(void);
s32 getLoadError(void);
void setClampedUnitValue(f32);
void loadNamedModelToSlot(s32, s32 *);
void initCourseParams(s32, u32);
void resetSceneStepStates(void);
void setHeapMarkEnabled(s32);
void setHeapMarkValue(s32);
void flushPendingLoad(void);
void resetMatrixCounts(void);
void func_801D7760(void);
void func_801EF520(void);
void func_801F0F70(void);
void setAudioConfig(s32 *);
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

    setClampedUnitValue(1.0f);
    initCourseParams(sceneId, 0U);
    setHeapMarkEnabled(1);
    setHeapMarkValue(1);
    resetSceneDefaults();
    resetMatrixCounts();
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
    setAudioConfig(header);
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
