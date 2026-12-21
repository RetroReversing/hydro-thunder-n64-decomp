/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80220A40(s32 arg0, u32 arg1, u32 arg2) {
    char *var_a1;
    u32 var_v1;

    var_v1 = arg1;
    if (var_v1 < arg2) {
        var_a1 = arg1 + 4;
        do {
            if ((*(s32 *)var_v1 == arg0) || (*(s32 *)var_a1 == arg0)) {
                *(s32 *)var_v1 = 0;
                *(s32 *)var_a1 = 0;
            }
            var_v1 += 0x2C;
            var_a1 += 0x2C;
        } while (var_v1 < arg2);
    }
}
