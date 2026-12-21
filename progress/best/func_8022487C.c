/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_802887C8[];
extern s32 D_802888A4;
extern s32 D_802888A8;
extern s32 D_802888E4;
extern s32 D_802888E8;

s32 func_8022487C(s32 arg0) {
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    if ((u32) ((arg0 - 0x41) & 0xFF) < 0x1AU) {
        var_v0_2 = (arg0 & 0xFF) - 0x24;
        goto block_4;
    }
    if ((u32) ((arg0 - 0x30) & 0xFF) < 0xAU) {
        var_v0_2 = (arg0 & 0xFF) - 0x1D;
block_4:
        return *(D_802887C8 + (var_v0_2 * 4));
    }
    temp_v1 = arg0 & 0xFF;
    if (temp_v1 == 0x3A) {
        return D_802888A8;
    }
    if (temp_v1 == 0x2E) {
        return D_802888A4;
    }
    if (temp_v1 == 0x3F) {
        return D_802888E4;
    }
    var_v0 = 0;
    if (temp_v1 == 0x21) {
        var_v0 = D_802888E8;
    }
    return var_v0;
}
