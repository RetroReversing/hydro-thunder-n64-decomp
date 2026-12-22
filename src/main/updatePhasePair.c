#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void func_801CB9B0(s32, void *);
void func_801CBC54(s32, void *);

/* Runs both phase updaters for an entity's phase state when it holds at least two records and its mode is 0 or 1. */ void updatePhasePair(void *entity) {
    s32 mode;
    s32 phaseRecord;
    void *phaseState;

    phaseState = *(void **)((u8 *)entity + 0x10);
    phaseRecord = *(s32 *)((u8 *)phaseState + 0x5C);
    if (*(u16 *)((u8 *)phaseState + 0x5A) >= 2U) {
        mode = *(s16 *)((u8 *)phaseState + 0x58);
        if (mode >= 0) {
            if (mode < 2) {
                func_801CB9B0(phaseRecord, phaseState);
                func_801CBC54(phaseRecord, phaseState);
            }
        }
    }
}

