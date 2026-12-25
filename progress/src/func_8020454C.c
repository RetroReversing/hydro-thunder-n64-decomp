typedef struct { s32 type; s32 unk4; s32 start; s32 end; s32 unk10; s32 start2; s32 end2; s32 pad1C[4]; } CourseRec;
extern const CourseRec D_8026F890[];
extern s32 gMenuResult;
extern s32 D_8025F670;
extern s32 D_8025F674;
extern s32 D_8027E354;
extern u32 D_802B2844;
extern s32 gCourseIndex;
extern s32 gCourseVariant;
void selectCourseTableEntry(void);
void romCopyToRam(s32, s32, u32);

void func_8020454C(s32 arg0, u32 arg1) {
    D_802B2844 = arg1 >> 1;
    if (D_8026F890[gCourseIndex].type == 2) {
        arg1 &= 1;
        if ((D_8027E354 == 0) && (arg1 != gCourseVariant)) {
            gCourseVariant = arg1;
            selectCourseTableEntry();
            if (gMenuResult < 2) {
                if (gCourseVariant == 0) {
                    if (D_8026F890[gCourseIndex].start != 0) {
                        romCopyToRam(D_8025F670, D_8026F890[gCourseIndex].start, D_8026F890[gCourseIndex].end - D_8026F890[gCourseIndex].start);
                    }
                } else {
                    if (D_8026F890[gCourseIndex].start2 != 0) {
                        romCopyToRam(D_8025F670, D_8026F890[gCourseIndex].start2, D_8026F890[gCourseIndex].end2 - D_8026F890[gCourseIndex].start2);
                    }
                }
                D_8025F674 = D_8025F670;
            }
        }
    }
}
