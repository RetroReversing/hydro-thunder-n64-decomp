#include "common.h"

s32 getPoolMark();
void func_801EF774(s32);
s32 func_801EFC88(s32, s32 *);
s32 func_801EFF50();
s32 func_801F049C();
void func_801F06E8();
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
        func_801F06E8();
        pushEntryRecord(modelIndex);
        if (func_801F049C() != 0) {
            savedTiming = getPoolMark();
            if ((func_801EFF50() == 0) || (func_801EFC88(modelIndex, &handle) == 0)) {
                func_801EF774(savedTiming);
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
