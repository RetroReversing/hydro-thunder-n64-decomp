/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8022FC08(void); /* matched callee */
extern s32 gRomHandle;
extern s32 D_8027E314;
extern s32 D_8027E318;
extern s32 D_8027E31C;
extern s32 D_8027E320;
extern s32 D_8027E324;

s32 func_80201AC4(void) {
    s32 var_v0;

    var_v0 = 1;
    if (gRomHandle != 0) {
        var_v0 = func_8022FC08();
        gRomHandle = 0;
    }
    D_8027E324 = 0;
    D_8027E314 = 0;
    D_8027E318 = 0;
    D_8027E320 = 0;
    D_8027E31C = 0;
    return var_v0;
}
