s32 func_80211004(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80257EB0;
extern s32 D_8025DF50;
extern s32 gMenuResult;
extern s32 D_8025F670;
extern s32 D_8025F674;
extern s32 D_8026F898;
extern s32 D_8026F89C;
extern s32 D_8026F8AC;
extern s32 D_8026F8B0;
extern s32 D_802B2844;
extern s32 gSubDlCursor;
extern s32 gCourseTableEntry;
extern s32 gCourseIndex;
extern s32 gCourseVariant;

void func_8020418C(s32 arg0, s32 arg1) {
    s32 base;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_v1;

    base = D_8025F670;
    if (base != 0) {
        if (gMenuResult >= 3) {
            if (gCourseVariant != 0) {
                temp_v0 = gCourseIndex * 0xb;
                {
                    s32 size = *(&D_8026F8B0 + temp_v0) - *(&D_8026F8AC + temp_v0) + 0x400;
                    D_8025F674 = base + size;
                }
            } else {
                D_8025F674 = base;
            }
        } else if (gMenuResult == 2) {
            if (gCourseVariant == 0) {
                D_8025F674 = base;
            } else {
                temp_v0_2 = gCourseIndex * 0xb;
                {
                    s32 size = *(&D_8026F89C + temp_v0_2) - *(&D_8026F898 + temp_v0_2) + 0x400;
                    D_8025F674 = base + size;
                }
            }
        }
        var_a1 = arg1 + D_8025DF50;
        if (gMenuResult == 2) {
            var_a1 -= 0x40;
        }
        temp_a2 = D_8025F674 + (D_802B2844 << 9);
        func_80211004(&gSubDlCursor, D_8025F674 + 0x400, temp_a2, 1, arg0, var_a1 - 1, D_80257EB0, (s32) *(u16 *)((gCourseTableEntry * 2) + temp_a2));
    }
}
