extern f32 chainVerts;
extern f32 D_80285988;
extern f32 D_8028598C;
extern f32 D_80285994;
extern u32 chainVertCount;

void reverseChainIfBackfacing(void) {
    f32 sp0;
    s32 sp4;
    s32 sp8;
    f32 sp10[6];
    s8 *base;
    s8 *temp_t1;
    s8 *var_t0;
    f32 temp_fa0;
    f32 temp_ft1;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_a1;
    u32 var_a3;
    s8 *temp_v0;
    s8 *temp_v0_2;

    base = (s8 *) &D_8028598C;
    temp_fv1 = *(f32 *) base - chainVerts;
    temp_ft1 = D_80285994 - D_80285988;
    temp_fa0 = -temp_ft1;
    sp10[4] = chainVerts;
    sp10[5] = D_80285988;
    sp10[0] = temp_fv1;
    sp10[1] = temp_ft1;
    sp10[3] = temp_fv1;
    sp10[2] = temp_fa0;
    if (((temp_fa0 * chainVerts) + (temp_fv1 * D_80285988)) > 0.0f) {
        var_a3 = 0;
        if (((u32) chainVertCount >> 1) != 0) {
            temp_t1 = base - 0x18;
            var_t0 = base - 0xC;
            do {
                temp_a0 = *(s32 *) (var_t0 + 4);
                temp_a1 = *(s32 *) (var_t0 + 8);
                sp0 = *(f32 *) (var_t0 + 0);
                sp4 = temp_a0;
                sp8 = temp_a1;
                temp_v0 = ((chainVertCount - var_a3) * 0xC) + temp_t1;
                *(f32 *) (var_t0 + 0) = *(f32 *) (temp_v0 + 0);
                *(s32 *) (var_t0 + 4) = *(s32 *) (temp_v0 + 4);
                *(s32 *) (var_t0 + 8) = *(s32 *) (temp_v0 + 8);
                temp_v0_2 = ((chainVertCount - var_a3) * 0xC) + temp_t1;
                *(f32 *) (temp_v0_2 + 0) = sp0;
                *(s32 *) (temp_v0_2 + 4) = temp_a0;
                *(s32 *) (temp_v0_2 + 8) = temp_a1;
                var_a3 += 1;
                var_t0 += 0xC;
            } while (var_a3 < (u32) ((u32) chainVertCount >> 1));
        }
    }
}
