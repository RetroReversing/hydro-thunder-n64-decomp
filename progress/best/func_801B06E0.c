f32 func_80232C94(f32, f32, s32);
f32 evalRangeCurve(f32 *, f32);
extern u8 D_802C4D78[];
extern u8 D_802C4DB8[];

void func_801B06E0(s32 arg0, f32 arg1, u8 *arg2) {
    f32 sp10[5];
    f32 t;
    f32 fa0;
    f32 fa1;
    f32 r;
    s32 s0;
    s32 a2v;

    s0 = arg0 * 0x330;
    t = arg1 - *(f32 *)(D_802C4D78 + s0);
    fa0 = 0.0f;
    if (t == 0.0f) {
        fa1 = *(f32 *)(D_802C4DB8 + s0);
        a2v = *(s32 *)(arg2 + 4);
    } else {
        if (t <= 0.0f) {
            sp10[0] = -*(f32 *)(arg2 + 0xC);
            sp10[1] = -*(f32 *)(arg2 + 8);
            sp10[2] = *(f32 *)(arg2 + 0);
            sp10[3] = 0.0f;
            *(s32 *)&sp10[4] = 1;
            r = evalRangeCurve(sp10, t);
        } else {
            sp10[0] = *(f32 *)(arg2 + 0x10);
            sp10[1] = *(f32 *)(arg2 + 0x14);
            sp10[2] = 1.0f;
            sp10[3] = 0.0f;
            *(s32 *)&sp10[4] = 0;
            r = -evalRangeCurve(sp10, t);
        }
        s0 = arg0 * 0x330;
        fa1 = *(f32 *)(D_802C4DB8 + s0);
        a2v = *(s32 *)(arg2 + 4);
        fa0 = r;
    }
    *(f32 *)(D_802C4DB8 + s0) = func_80232C94(fa0, fa1, a2v);
}
