/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80201E74(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 != 0x54) {
        if (temp_a0 < 0x55) {
            var_v0 = 1;
            if (temp_a0 != 0x4D) {
                return 0;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        }
        if ((temp_a0 == 0x6D) || (var_v0 = 0, (temp_a0 == 0x74))) {
            goto block_6;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_v0;
    }
block_6:
    var_v0 = 1;
    return var_v0;
}
