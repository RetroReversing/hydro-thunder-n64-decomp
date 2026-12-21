#include "common_local_source_657129997164.h"

void clearEmitterGroups(void);
void loadModelBank(s32);
void resetRaceState(void);
s32 loadModelTable(void *, s32);
extern s32 sRaceModelTable;
extern s32 sRaceModelLoadFailed;

/* Clears the emitter groups, unloads model bank 4, resets race state, and loads the race model table; records failure in sRaceModelLoadFailed. */ void loadRaceModelTable(void) {
    clearEmitterGroups();
    loadModelBank(4);
    resetRaceState();
    if (loadModelTable(&sRaceModelTable, 0) != -1) {
        sRaceModelLoadFailed = 0;
        return;
    }
    sRaceModelLoadFailed = 1;
}
