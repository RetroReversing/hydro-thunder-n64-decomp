extern f32 D_8026DE38[][2];
extern s32 gCourseIndex;

void func_801E6E0C(f32 *arg0, f32 arg1, f32 arg2) {
    f32 x;
    f32 z;

    x = D_8026DE38[gCourseIndex][0] + (arg1 * 0.042583335f);
    z = D_8026DE38[gCourseIndex][1] - (arg2 * 0.042583335f);
    arg0[0] = x;
    arg0[1] = z;
}
