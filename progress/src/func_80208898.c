typedef struct { f32 v[14]; } CourseRec;
extern CourseRec D_8025EB30[];
f32 func_80208898(s32 arg0, s32 arg1, u32 arg2) {
    if (arg2 >= 5) {
        arg2 = 4;
    }
    return D_8025EB30[arg0].v[arg2] + 4.0f;
}
