s32 getHeapMark(void);
s32 noOpMarkStateHook(s32);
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
    noOpMarkStateHook(0x1B);
}
