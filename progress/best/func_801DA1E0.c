/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_802B60D0;

void func_801DA1E0(void) {
    char *var_a1;
    char *var_v1;
    u32 var_a0;
    u32 var_a2;

    var_a2 = 0;
    var_a1 = &D_802B60D0;
    do {
        var_a0 = 0;
        var_v1 = var_a1;
loop_2:
        *(f32 *)var_v1 = 225.67f;
        var_a0 += 1;
        var_v1 += 4;
        if (var_a0 < 5U) {
            goto loop_2;
        }
        var_a2 += 1;
        var_a1 += 0x14;
    } while (var_a2 < 0xDU);
}
