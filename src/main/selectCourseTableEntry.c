#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_8026F894;
extern s32 D_8026F8A0;
extern s32 gCourseTableEntry;
extern s32 gCourseIndex;
extern s32 gCourseVariant;

/* Copies the current course's entry from the first or second course table (chosen by gCourseVariant) into gCourseTableEntry. */ void selectCourseTableEntry(void) {
    s32 var_v0;

    if (gCourseVariant == 0) {
        gCourseTableEntry = (*(&D_8026F894 + gCourseIndex * 0xb));
    } else {
        gCourseTableEntry = (*(&D_8026F8A0 + gCourseIndex * 0xb));
    }
}
