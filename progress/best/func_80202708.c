s32 func_802097E8(u32, u32, u32);

void func_80202708(u32 *arg0, s16 *arg1, s32 arg2) {
    s16 *var_s2;
    s32 var_s0;
    u32 *var_s1;
    u32 temp_a2;
    u8 frame[8];

    var_s0 = 0;
    if (arg2 > 0) {
        var_s2 = arg1;
        var_s1 = arg0;
        do {
            temp_a2 = *var_s1;
            var_s1++;
            var_s0 += 1;
            *var_s2 = func_802097E8((temp_a2 >> 11) & 0x1F, (temp_a2 >> 19) & 0x1F, temp_a2 >> 27) | 1;
            var_s2++;
        } while (var_s0 < arg2);
    }
}
