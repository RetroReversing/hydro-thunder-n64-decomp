#include "common_local_source_657129998060.h"

s32 getHeapMark(void);
s32 func_801BF1F0(s32);
s32 getPoolMark(void);
extern s32 gAllocMarksValid;
extern s32 gHeapMarkA;
extern s32 gPoolMarkA;
extern s32 gHeapMarkB;
extern s32 gPoolMarkB;

/* Saves the heap and pool marks twice, marks them valid, then runs the stage hook 0x1B. */ void saveAllocMarks(void) {
    gAllocMarksValid = 0;
    gHeapMarkA = getHeapMark();
    gPoolMarkA = getPoolMark();
    gHeapMarkB = getHeapMark();
    gPoolMarkB = getPoolMark();
    gAllocMarksValid = 1;
    func_801BF1F0(0x1B);
}
