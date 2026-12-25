extern s32 gToggleFlag;
extern u32 gSineIndex;

void func_801BAC14(void) {
    f32 sp0[3];

    if (gToggleFlag != 0) {
        if (gSineIndex % 7 == 0) {
            sp0[2] = 0.5f;
            sp0[1] = 0.5f;
            sp0[0] = 0.5f;
        } else {
            sp0[2] = 0.0f;
            sp0[1] = 0.0f;
            sp0[0] = 0.0f;
        }
    }
}
