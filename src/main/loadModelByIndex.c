#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 getPoolMark();
void setupPackedEntry(s32);
s32 func_801EFC88(s32, s32 *);
s32 func_801EFF50();
s32 allocSaveEntry();
void resetEntryListToHeapMark();
void pushEntryRecord(s32);
s32 func_801F079C(s32);
s32 findEntryByName();

/* Looks up the model table entry, loads the model at modelIndex, and returns its handle. On failure it restores the saved frame timing and returns 0. */ s32 loadModelByIndex(s32 modelIndex) {
    s32 handle;
    s32 savedTiming;
    s32 temp_v0;
    s32 result;

    result = 0;
    if (findEntryByName() != 0) {
        resetEntryListToHeapMark();
        pushEntryRecord(modelIndex);
        if (allocSaveEntry() != 0) {
            savedTiming = getPoolMark();
            if ((func_801EFF50() == 0) || (func_801EFC88(modelIndex, &handle) == 0)) {
                setupPackedEntry(savedTiming);
                return 0;
            }
            if (handle == 0) {
                handle = func_801F079C(modelIndex);
            }
            return handle;
        }
    }
    return result;
}
