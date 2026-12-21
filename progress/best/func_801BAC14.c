extern s32 D_802760F4;
extern u32 gSineIndex;

void func_801BAC14(void) {
    f32 sp0[3];
    u32 temp_hi;

    if (D_802760F4 != 0) {
        temp_hi = gSineIndex / 7;
        if (gSineIndex == (((temp_hi + ((gSineIndex - temp_hi) >> 1)) >> 2) * 7)) {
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
