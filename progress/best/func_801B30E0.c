/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *D_80275028;

void func_801B30E0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 var_v0;

    if (D_80275028 != NULL) {
        if (arg2 != 0) {
            if (arg1 != 1) {
                if (arg1 != 0) {
                    if (arg1 != 2) {
                        return;
                    }
                    var_v0 = *D_80275028 | 4;
                    goto block_18;
                }
                var_v0 = *D_80275028 | 1;
                goto block_18;
            }
            var_v0 = *D_80275028 | 2;
            goto block_18;
        }
        if (arg1 != 1) {
            if (arg1 != 0) {
                if (arg1 != 2) {
                    return;
                }
                temp_a0 = *D_80275028;
                if (temp_a0 & 4) {
                    var_v0 = temp_a0 ^ 4;
block_18:
                    *D_80275028 = var_v0;
                }
            } else {
                temp_a0_2 = *D_80275028;
                if (temp_a0_2 & 1) {
                    *D_80275028 = temp_a0_2 ^ 1;
                }
            }
        } else {
            temp_a0_3 = *D_80275028;
            if (temp_a0_3 & 2) {
                *D_80275028 = temp_a0_3 ^ 2;
            }
        }
    }
}
