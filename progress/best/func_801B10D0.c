f32 evalRangeCurve(f32 *, f32);
extern f32 D_80256764;
extern f32 D_80256768;
extern f32 D_8025676C;
extern f32 D_80256770;
extern s32 D_802A86A8;
extern f32 D_802C4D78[];

f32 func_801B10D0(void *arg0) {
    f32 sp10[5];
    f32 temp_ft2;

    if (*(u16 *)((u8 *)arg0 + 4) != D_802A86A8) {
        temp_ft2 = *(f32 *)((u8 *)arg0 + 0xF8) - *(f32 *)((u8 *)&D_802C4D78 + D_802A86A8 * 0x330);
        if (D_80256768 < temp_ft2) {
            sp10[1] = D_80256768;
            sp10[4] = 0;
            sp10[0] = D_80256764;
            sp10[2] = D_8025676C;
            sp10[3] = D_80256770;
            return evalRangeCurve(sp10, temp_ft2);
        }
    }
    return 0.0f;
}
