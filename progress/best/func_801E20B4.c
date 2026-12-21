/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 workHeapStart[2];

s32 func_801E20B4(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_a1;

    temp_a0 = (arg0 + 0x1F) & ~0x1F;
    if (arg1 != 0) {
        var_a1 = workHeapStart[1] - temp_a0;
        workHeapStart[1] = var_a1;
    } else {
        var_a1 = (s32)&workHeapStart[0];
        workHeapStart[0] = var_a1 + temp_a0;
    }
    return var_a1;
}
