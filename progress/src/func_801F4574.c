s32 getSegmentEdges(s32, f32 *, f32 *);
s32 getSegmentEdgesAlt(s32, f32 *, f32 *);
s32 vec2Sub(f32 *, f32 *, f32 *);
s32 vec2Normalize(f32 *);

f32 func_801F4574(s32 arg0, f32 arg1, f32 arg2) {
    f32 sp10[4];
    f32 sp20[6];
    f32 sp38[2];
    f32 sp40[2];
    f32 sp48[2];
    f32 sp50[2];
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;

    getSegmentEdges(arg0, sp38, sp40);
    getSegmentEdgesAlt(arg0, sp48, sp50);
    sp10[0] = arg1 - sp48[0];
    sp10[1] = arg2 - sp48[1];
    sp10[2] = arg1 - sp50[0];
    sp10[3] = arg2 - sp50[1];
    vec2Sub(sp20, sp38, sp48);
    vec2Normalize(sp20);
    sp20[2] = sp20[1];
    sp20[3] = -sp20[0];
    vec2Sub(sp20, sp40, sp50);
    vec2Normalize(sp20);
    temp_ft1 = -sp20[1];
    temp_ft2 = (sp10[0] * sp20[2]) + (sp10[1] * sp20[3]);
    temp_fv0_2 = (sp10[2] * temp_ft1) + (sp10[3] * sp20[0]) + temp_ft2;
    sp20[5] = sp20[0];
    sp20[4] = temp_ft1;
    if (temp_fv0_2 != 0.0f) {
        temp_fv0 = temp_ft2 / temp_fv0_2;
        if (temp_fv0 < 0.0f) {
            return 0.0f;
        } else if (temp_fv0 > 1.0f) {
            return 1.0f;
        } else {
            return temp_fv0;
        }
    }
    return 0.0f;
}
