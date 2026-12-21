/* Partial candidate from function #356482286141 in project #83; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osGetId();                                /* extern */

s32 osPfsRepairId(s32 *arg0) {
    s32 var_a0;
    s32 var_v0;

    if (!(*arg0 & 5)) {
        var_a0 = 5;
        goto block_5;
    }
    var_a0 = __osGetId();
    var_v0 = var_a0;
    if (var_a0 == 0) {
        *arg0 &= ~4;
block_5:
        var_v0 = var_a0;
    }
    return var_v0;
}
