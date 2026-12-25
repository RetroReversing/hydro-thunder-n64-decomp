f32 evalRangeCurve(f32 *, f32);
extern f32 D_80256764;
extern f32 D_80256768;
extern f32 D_8025676C;
extern f32 D_80256770;
extern s32 D_802A86A8;
extern f32 gEffectRecordValue[];

f32 func_801B10D0(void *arg0) {
    f32 sp10[5];
    f32 temp_ft2;
    f32 ret;

    if (*(u16 *)((u8 *)arg0 + 4) != D_802A86A8) {
        temp_ft2 = *(f32 *)((u8 *)arg0 + 0xF8) - *(f32 *)((u8 *)&gEffectRecordValue + D_802A86A8 * 0x330);
        if (D_80256768 < temp_ft2) {
            sp10[1] = D_80256768;
            sp10[4] = 0;
            sp10[0] = D_80256764;
            sp10[2] = D_8025676C;
            sp10[3] = D_80256770;
            ret = evalRangeCurve(sp10, temp_ft2);
        } else {
            ret = 0.0f;
        }
    } else {
        ret = 0.0f;
    }
    return ret;
}
