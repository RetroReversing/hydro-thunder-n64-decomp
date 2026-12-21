/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 strcasecmp();
extern s32 D_8026E2C8;

s32 *func_801FE7A4(s32 arg0) {
    char *var_s0;
    char *var_s1;

    if (D_8026E2C8 != 0) {
        var_s0 = &D_8026E2C8;
        var_s1 = &D_8026E2C8;
loop_2:
        var_s0 += 0xC;
        if (strcasecmp(arg0, *(s32 *)var_s0) == 0) {
            return var_s1;
        }
        var_s1 += 0xC;
        if (*(s32 *)var_s0 == 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return NULL;
}
