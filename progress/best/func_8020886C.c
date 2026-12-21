/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8025EB2C;

f32 func_8020886C(s32 arg0) {
    return *(&D_8025EB2C + (arg0 * 0x38)) + 10.0f;
}
